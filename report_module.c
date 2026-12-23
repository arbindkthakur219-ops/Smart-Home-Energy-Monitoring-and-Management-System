
#include "project.h"

/* Save appliance information */
void saveApplianceToFile(const Appliance *appliance) {
    FILE *fp;

    if (appliance == NULL)
        return;

    fp = fopen("appliance_records.txt", "a");

    if (fp == NULL) {
        printf("Unable to save appliance information!\n");
        return;
    }

    fprintf(fp, "ID: %d | Name: %s | Power: %.2f W\n",
            appliance->id, appliance->name, appliance->power);

    fclose(fp);
}

/* Save consumption readings */
void saveConsumptionToFile(const Consumption *reading) {
    FILE *fp;

    if (reading == NULL)
        return;

    fp = fopen("consumption_records.txt", "a");

    if (fp == NULL) {
        printf("Unable to save consumption information!\n");
        return;
    }

    fprintf(fp, "Appliance ID: %d | Power: %.2f W | Hours: %.2f | Energy: %.2f kWh\n",
            reading->applianceID,
            reading->power,
            reading->hours,
            reading->energy);

    fclose(fp);
}

/* Generate and save energy report */
void generateReport(const EnergyReport *report) {
    FILE *fp;

    if (report == NULL) {
        printf("Invalid report data!\n");
        return;
    }

    printf("\n===== ENERGY REPORT =====\n");
    printf("Total Appliances: %d\n", report->applianceCount);
    printf("Total Energy Used: %.2f kWh\n", report->totalEnergy);
    printf("Total Electricity Cost: Rs. %.2f\n", report->totalCost);
    printf("High Usage Alerts: %d\n", report->highUsageCount);

    if (report->totalEnergy > HIGH_USAGE_LIMIT) {
        printf("Suggestion: Reduce unnecessary electricity usage.\n");
    } else {
        printf("Energy usage is within the sample limit.\n");
    }

    fp = fopen("energy_report.txt", "a");

    if (fp == NULL) {
        printf("Unable to save report!\n");
        return;
    }

    fprintf(fp, "===== ENERGY REPORT =====\n");
    fprintf(fp, "Total Appliances: %d\n", report->applianceCount);
    fprintf(fp, "Total Energy: %.2f kWh\n", report->totalEnergy);
    fprintf(fp, "Total Cost: Rs. %.2f\n", report->totalCost);
    fprintf(fp, "High Usage Alerts: %d\n\n", report->highUsageCount);

    fclose(fp);

    printf("Report saved successfully!\n");
}

