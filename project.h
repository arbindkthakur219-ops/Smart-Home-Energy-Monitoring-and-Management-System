
#ifndef PROJECT_H
#define PROJECT_H

#include <stdio.h>

#define MAX_RECORDS 100
#define HIGH_USAGE_LIMIT 10.0

/* Union: Alternative sensor readings */
typedef union {
    float temperature;
    float current;
} SensorData;

/* Structure: Appliance details */
typedef struct {
    int id;
    char name[50];
    float power;
} Appliance;

/* Structure: Sensor and consumption details */
typedef struct {
    int applianceID;
    float power;
    float hours;
    float energy;
    SensorData sensor;
} SensorReading;

/* Compatibility with consumption module */
typedef SensorReading Consumption;

/* Structure: Energy report */
typedef struct {
    int applianceCount;
    float totalEnergy;
    float totalCost;
    int highUsageCount;
} EnergyReport;

/* Shared global variables */
extern Appliance appliances[MAX_RECORDS];
extern int count;

extern Consumption readings[MAX_RECORDS];
extern int readingCount;

/* Shared electricity tariff */
extern float energyRate;

/* Appliance management functions */
void addAppliance(void);
void displayAppliances(void);
void searchAppliance(void);
void applianceManagementMenu(void);

/* Consumption functions */
void recordConsumption(void);
float calculateTotalEnergy(void);
void displayConsumption(void);
void showTotalEnergy(void);

/* Analytics and report functions */
void calculateEnergyCost(float energy);
void generateReport(const EnergyReport *report);

/* File-saving functions */
void saveApplianceToFile(const Appliance *appliance);
void saveConsumptionToFile(const Consumption *reading);

#endif

