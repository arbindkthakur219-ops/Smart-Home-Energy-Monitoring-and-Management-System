#include "project.h"

Consumption readings[100];
int readingCount = 0;

void recordConsumption(void) {
    int id;
    float power, hours;

    if (readingCount >= 100) {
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

    readingCount++;

    printf("Consumption recorded successfully!\n");
}

float calculateTotalEnergy(void) {
    float total = 0;
    int i;

    for (i = 0; i < readingCount; i++) {
        total += readings[i].energy;
    }

    return total;
}

void displayConsumption(void) {
    int i;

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
    }
}

void showTotalEnergy(void) {
    printf("\nTotal Energy: %.2f kWh\n", calculateTotalEnergy());
}
