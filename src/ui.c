```c
#include "ui.h"
#include <stdio.h>
#include <stdlib.h>

void userInterface() {
    int weight = 10; // Example weight in kg
    const char* drugName = "Amoxicillin";
    const char* doseUnit = "mg";
    const char* frequencyUnit = "hr";
    const double dosePerKg = 25.0;
    const double frequency = 12.0;
    float dose = getDoseRecommendation(weight, drugName, doseUnit, frequencyUnit, dosePerKg, frequency);
    printf("Recommended dose: %.2f mg\n", dose);
}
