
#include "project.h"

/* Store consumption readings */
Consumption readings[MAX_RECORDS];
int readingCount = 0;

/* Record appliance consumption */
void recordConsumption(void) {
    int id;
    float power, hours;

    /* Static variable retains its value between function calls */
    static int totalReadingsRecorded = 0;

    if (readingCount >= MAX_RECORDS) {
        printf("Reading limit reached!\n");
        return;
    }

    printf("Enter Appliance ID: ");
    if (scanf("%d", &id) != 1 || id <= 0) {
        printf("Invalid Appliance ID!\n");
        return;
    }

    printf("Enter Power (Watts): ");
    if (scanf("%f", &power) != 1 || power <= 0) {
        printf("Invalid power value!\n");
        return;
    }

    printf("Enter Usage Hours: ");
    if (scanf("%f", &hours) != 1 ||
        hours <= 0 || hours > 24) {
        printf("Invalid usage hours! Enter 1 to 24.\n");
        return;
    }

    readings[readingCount].applianceID = id;
    readings[readingCount].power = power;
    readings[readingCount].hours = hours;
    readings[readingCount].energy = (power * hours) / 1000.0;

    /* Union: simulated current reading */
    readings[readingCount].sensor.current = power / 230.0;

    /* Save consumption information to file */
    saveConsumptionToFile(&readings[readingCount]);

    readingCount++;
    totalReadingsRecorded++;

    printf("Consumption recorded successfully!\n");
    printf("Total readings recorded: %d\n", totalReadingsRecorded);
}

/* Calculate total energy consumption */
float calculateTotalEnergy(void) {
    float total = 0;
    register int i;

    for (i = 0; i < readingCount; i++) {
        total += readings[i].energy;
    }

    return total;
}

/* Display consumption records */
void displayConsumption(void) {
    register int i;

    if (readingCount == 0) {
        printf("No consumption records found.\n");
        return;
    }

    printf("\n--- Consumption Records ---\n");

    for (i = 0; i < readingCount; i++) {
        printf("\nAppliance ID: %d\n", readings[i].applianceID);
        printf("Power: %.2f Watts\n", readings[i].power);
        printf("Usage Hours: %.2f\n", readings[i].hours);
        printf("Energy Used: %.2f kWh\n", readings[i].energy);
        printf("Simulated Current: %.2f A\n",
               readings[i].sensor.current);
    }
}

/* Display total energy */
void showTotalEnergy(void) {
    printf("\nTotal Energy: %.2f kWh\n",
           calculateTotalEnergy());
}

