```c
#ifndef CORE_H
#define CORE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <float.h>
#include "database.h"
#include "safety_engine.h"
#include "ui.h"

// Function prototypes
float calculateDose(int weight, const char* drugName, const char* doseUnit, const char* frequencyUnit, const double dosePerKg, const double frequency);
void validateSafety(const char* drugName, const char* interactionDrugs[], int interactionCount);

#endif
