#include "Patient.h" 

char* convertHealthToString(HealthStatus status) {
    switch (status) {
        case 0:
            return "STABLE";
        case 1:
            return "CRITICAL";
        case 2:
            return "DISCHARGED";
        default:
            return "NONE";
    }
}

void displayPatient(Patient* p) {
    printf("Id = %d\nname = %s\nage = %d\ngender = %c\nstatus = %s\n", 
        p->m_id, p->m_name, p->m_age, p->m_gender, convertHealthToString(p->m_status));
}
