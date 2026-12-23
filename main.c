
#include "project.h"

int main(void) {
    int choice;
    float energy;
    EnergyReport report;

    do {
        printf("\n====================================\n");
        printf(" SMART HOME ENERGY MONITORING SYSTEM\n");
        printf("====================================\n");
        printf("1. Appliance Management\n");
        printf("2. Record Consumption\n");
        printf("3. Display Consumption\n");
        printf("4. Energy Cost Analysis\n");
        printf("5. Generate Energy Report\n");
        printf("6. Show Total Energy\n");
        printf("7. Exit\n");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {
            case 1:
                applianceManagementMenu();
                break;

            case 2:
                recordConsumption();
                break;

            case 3:
                displayConsumption();
                break;

            case 4:
                energy = calculateTotalEnergy();
                calculateEnergyCost(energy);
                break;

            case 5:
                energy = calculateTotalEnergy();

                report.applianceCount = count;
                report.totalEnergy = energy;
                report.totalCost = energy * energyRate;
                report.highUsageCount =
                    (energy > HIGH_USAGE_LIMIT) ? 1 : 0;

                generateReport(&report);
                break;

            case 6:
                showTotalEnergy();
                break;

            case 7:
                printf("Thank you for using the system!\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 7);

    return 0;
}

