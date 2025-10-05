#include "Hospital.h"

void addPatient(Hospital* hospital, Patient* p) {
    if (hospital->m_patients_count == 20) {
        printf("Reached maximum capacity of Patients\n");
        return;
    }
    hospital->m_patients[hospital->m_patients_count].m_id = p->m_id; 
    strcpy(hospital->m_patients[hospital->m_patients_count].m_name, p->m_name);
    hospital->m_patients[hospital->m_patients_count].m_age = p->m_age;
    hospital->m_patients[hospital->m_patients_count].m_gender = p->m_gender;
    hospital->m_patients[hospital->m_patients_count].m_status = p->m_status;
    ++hospital->m_patients_count;
}

void updateHealthStatus(Hospital* hospital, HealthStatus status, int id) {
    if (id < 20)
        hospital->m_patients[id].m_status = status;
    return;
}

void displayAllPatients(Hospital* hospital) {
    for (int i = 0; i < hospital->m_patients_count; ++i) {
        displayPatient(&hospital->m_patients[i]);
    }
}

void displayPatientById(Hospital* hospital, int id) {
    if (id < 20) 
        displayPatient(&hospital->m_patients[id]);
    return;
}
