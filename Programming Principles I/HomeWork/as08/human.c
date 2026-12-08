#include <stdio.h>

// 8 bits allowed 
typedef struct {
    unsigned char gender      : 1;   // 0 for male, 1 for female 
    unsigned char blood_group : 3;   // 8 in total 
    unsigned char birth_month : 4;   // 12 in total
} Human;

// names in the same order as the stored numbers
char genders[2][7] = {"Male", "Female"};
char bloods[8][4]  = {"A+", "A-", "B+", "B-", "AB+", "AB-", "O+", "O-"};
char months[12][4] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun",
                      "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};

void printHuman(Human h) {
    printf("%s, %s, %s\n", genders[h.gender], bloods[h.blood_group], months[h.birth_month - 1]);
}

int main(void) {
    printf("sizeof(Human) = %zu\n", sizeof(Human));

    Human h1 = {0, 0, 5};    // Male, A+, May
    Human h2 = {1, 6, 12};   // Female, O+, December
    Human h3 = {1, 5, 1};    // Female, AB-, January

    printHuman(h1);
    printHuman(h2);
    printHuman(h3);
    return 0;
}