
#include "project.h"
#include <string.h>

Appliance appliances[MAX_RECORDS];
int count = 0;

/* Add a new appliance */
void addAppliance(void) {
    int id, i;
    float power;
    char name[50];

    if (count >= MAX_RECORDS) {
        printf("Appliance limit reached!\n");
        return;
    }

    printf("Enter Appliance ID: ");

    if (scanf("%d", &id) != 1 || id <= 0) {
        printf("Invalid Appliance ID!\n");
        return;
    }

    for (i = 0; i < count; i++) {
        if (appliances[i].id == id) {
            printf("Appliance ID already exists!\n");
            return;
        }
    }

    printf("Enter Appliance Name: ");
    scanf(" %49[^\n]", name);

    printf("Enter Power (Watts): ");

    if (scanf("%f", &power) != 1 || power <= 0) {
        printf("Invalid power value!\n");
        return;
    }

    appliances[count].id = id;
    strcpy(appliances[count].name, name);
    appliances[count].power = power;

    /* Save appliance information to file */
    saveApplianceToFile(&appliances[count]);

    count++;

    printf("Appliance added successfully!\n");
}

/* Display appliances */
void displayAppliances(void) {
    int i;

    if (count == 0) {
        printf("No appliances found.\n");
        return;
    }

    printf("\n--- Appliance List ---\n");

    for (i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Power: %.2f W\n",
               appliances[i].id,
               appliances[i].name,
               appliances[i].power);
    }
}

/* Search appliance */
void searchAppliance(void) {
    int id, i, found = 0;

    printf("Enter Appliance ID to search: ");

    if (scanf("%d", &id) != 1 || id <= 0) {
        printf("Invalid Appliance ID!\n");
        return;
    }

    for (i = 0; i < count; i++) {
        if (appliances[i].id == id) {
            printf("\nAppliance Found!\n");
            printf("Name: %s\n", appliances[i].name);
            printf("Power: %.2f W\n", appliances[i].power);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Appliance not found.\n");
    }
}

/* Appliance management menu */
void applianceManagementMenu(void) {
    int choice;

    do {
        printf("\n--- Appliance Management ---\n");
        printf("1. Add Appliance\n");
        printf("2. Display Appliances\n");
        printf("3. Search Appliance\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return;
        }

        switch (choice) {
            case 1:
                addAppliance();
                break;

            case 2:
                displayAppliances();
                break;

            case 3:
                searchAppliance();
                break;

            case 4:
                printf("Exiting Appliance Management.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 4);
}

