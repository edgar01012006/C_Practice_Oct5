#ifndef HOSPITAL_H 
#define HOSPITAL_H

#include <string.h>
#include "Patient.h"

typedef struct Hospital {
    Patient m_patients[20];
    int m_patients_count;
} Hospital;

void addPatient(Hospital* hospital, Patient* p);
void updateHealthStatus(Hospital* hospital, HealthStatus status, int id);
void displayAllPatients(Hospital* hospital);
void displayPatientById(Hospital* hospital, int id);

#endif /* HOSPITAL_H */