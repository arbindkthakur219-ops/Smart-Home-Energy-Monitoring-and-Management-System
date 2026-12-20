
#ifndef PROJECT_H
#define PROJECT_H

#include <stdio.h>

/* Electricity settings */
#define RATE 8.0
#define HIGH_USAGE_LIMIT 10.0

/* Appliance structure */
typedef struct {
    int id;
    char name[50];
    float power;
} Appliance;

/* Consumption structure */
typedef struct {
    int applianceID;
    float power;
    float hours;
    float energy;
} Consumption;

/* Energy report structure */
typedef struct {
    int applianceCount;
    float totalEnergy;
    float totalCost;
    int highUsageCount;
} EnergyReport;

/* Shared variables */
extern Appliance appliances[100];
extern int count;

extern Consumption readings[100];
extern int readingCount;

/* Appliance functions */
void addAppliance(void);
void displayAppliances(void);
void searchAppliance(void);
void applianceManagementMenu(void);

/* Consumption functions */
void recordConsumption(void);
float calculateTotalEnergy(void);
void displayConsumption(void);
void showTotalEnergy(void);

/* Analytics function */
void calculateEnergyCost(float energy);

/* Report function */
void generateReport(const EnergyReport *report);

#endif

