```c
#include "core.h"
#include "ui.h"
#include "database.h"
#include "safety_engine.h"

int main() {
    // Initialize database
    openDatabase();
    loadDrugData();
    closeDatabase();

    // Get dose recommendation
    userInterface();

    return 0;
}
