#ifndef PATIENT_H 
#define PATIENT_H

#include <stdio.h>

typedef enum HealthStatus {
    STABLE,
    CRITICAL,
    DISCHARGED
} HealthStatus;

typedef struct Patient {
    int m_id;
    char m_name[50];
    int m_age;
    char m_gender;
    HealthStatus m_status;
} Patient;

void displayPatient(Patient* p);
char* convertHealthToString(HealthStatus status);

#endif /* PATIENT_H */