#include <stdio.h>
#include "Hospital.h"
#include "Patient.h"

int main() {
    Hospital myHospital = { .m_patients_count = 0 };

    // --- Create sample patients ---
    Patient p1 = { .m_id = 0, .m_name = "Alice", .m_age = 30, .m_gender = 'F', .m_status = STABLE };
    Patient p2 = { .m_id = 1, .m_name = "Bob", .m_age = 45, .m_gender = 'M', .m_status = CRITICAL };
    Patient p3 = { .m_id = 2, .m_name = "Charlie", .m_age = 28, .m_gender = 'M', .m_status = DISCHARGED };

    // --- Add patients ---
    printf("\n--- Adding Patients ---\n");
    addPatient(&myHospital, &p1);
    addPatient(&myHospital, &p2);
    addPatient(&myHospital, &p3);

    // --- Display all patients ---
    printf("\n--- Displaying All Patients ---\n");
    displayAllPatients(&myHospital);

    // --- Display patient by ID ---
    printf("\n--- Displaying Patient with ID = 1 ---\n");
    displayPatientById(&myHospital, 1);

    // --- Update health status of patient ID 1 (Bob) ---
    printf("\n--- Updating Health Status of Patient ID = 1 ---\n");
    updateHealthStatus(&myHospital, STABLE, 1);

    // --- Display updated patient ---
    printf("\n--- Displaying Updated Patient with ID = 1 ---\n");
    displayPatientById(&myHospital, 1);

    // --- Edge Case: Add more than 20 patients ---
    printf("\n--- Adding Patients to Reach Maximum Capacity ---\n");
    for (int i = 3; i < 21; ++i) {
        Patient p = { .m_id = i, .m_age = 25 + (i % 10), .m_gender = 'F', .m_status = STABLE };
        sprintf(p.m_name, "Patient%d", i);
        addPatient(&myHospital, &p);
    }

    printf("\n--- Displaying Total Patient Count: %d ---\n", myHospital.m_patients_count);

    // --- Attempt to display a non-existent patient ---
    printf("\n--- Attempting to Display Non-existent Patient (ID = 25) ---\n");
    if (25 < myHospital.m_patients_count) {
        displayPatientById(&myHospital, 25);
    } else {
        printf("Patient with ID = 25 does not exist.\n");
    }

    return 0;
}
