
#include "project.h"

/* Shared electricity tariff using extern */
float energyRate = 8.0;

/* Calculate electricity cost */
void calculateEnergyCost(float energy) {

    auto float cost;

    cost = energy * energyRate;

    printf("\n--- Electricity Cost Analysis ---\n");
    printf("Energy Used: %.2f kWh\n", energy);
    printf("Electricity Rate: Rs. %.2f per unit\n", energyRate);
    printf("Total Cost: Rs. %.2f\n", cost);

    if (energy > HIGH_USAGE_LIMIT) {
        printf("Alert: High energy consumption!\n");
    } else {
        printf("Energy consumption is normal.\n");
    }
}

