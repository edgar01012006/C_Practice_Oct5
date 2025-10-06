#include <stdio.h>
#include <string.h>

void uppercase(char*);
void lowercase(char*);
void capitalize(char*);

int main() {
        char str[100];
    fgets(str, sizeof(str), stdin);
    void (*fptr[3]) (char*);
    fptr[0] = uppercase;
    fptr[1] = lowercase;
    fptr[2] = capitalize;
    int id = 0;
    printf("0: uppercase\t1: lowercase\t2: capitalize\n");    
    do {
        scanf("%d", &id);
    } while (id < 0 && id > 2);
    fptr[id](str);
    printf("%s", str);
}

void uppercase(char* str) {
    while (*str != '\0') {
        if (*str >= 'a' && *str <= 'z') {
            *str -= 32;
        }
        ++str;
    }
}

void lowercase(char* str) {
    while (*str != '\0') {
        if (*str >= 'A' && *str <= 'Z') {
            *str += 32;
        }
        ++str;
    }
}

void capitalize(char* str) {
    if (*str >= 'a' && *str <= 'z') {
        *str -= 32;
    }
    while (*str != '\0') {
        if (*str == ' ') {
            char tmp = *(str + 1);
            if (tmp >= 'a' && tmp <= 'z') {
                *(str + 1) -= 32;
            }
        }
        ++str;
    }
}