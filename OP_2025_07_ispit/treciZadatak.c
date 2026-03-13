//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
    char sportOfChoice[50];
    int isActivelyTraining; //1-da 0-ne
    int numberOfMedals;
} Student;

void printStudent(Student s, int isTheBest){

    if(isTheBest)
        printf("\nNAJBOLJI UCENIK:\n");
    else
        printf("\nUCENIK:\n");

    printf("Ime i prezime: %s\n", s.name);
    printf("Godine: %d\n", s.age);
    printf("Sport: %s\n", s.sportOfChoice);

    printf("Aktivno trenira: ");
    s.isActivelyTraining ? printf("DA\n") : printf("NE\n");

    printf("Broj medalja: %d\n", s.numberOfMedals);
}

void Z3_OP_2025_07_ispit(){

    Student students[10];
    int bestIndex = -1;

    for(int i = 0; i < 10; i++){

        printf("\n--- Ucenik %d ---\n", i+1);

        printf("Unesite ime i prezime: ");
        scanf(" %[^\n]", students[i].name);

        printf("Unesite uzrast: ");
        scanf("%d", &students[i].age);

        printf("Unesite sport: ");
        scanf(" %[^\n]", students[i].sportOfChoice);

        printf("Da li aktivno trenira (1-da 0-ne): ");
        scanf("%d", &students[i].isActivelyTraining);

        printf("Unesite broj medalja: ");
        scanf("%d", &students[i].numberOfMedals);

        if(students[i].isActivelyTraining == 1){
            if(bestIndex == -1 ||
               students[i].numberOfMedals > students[bestIndex].numberOfMedals){
                bestIndex = i;
            }
        }
    }

    printf("\n\n--- SVI UCENICI ---\n");

    for(int i = 0; i < 10; i++){
        printStudent(students[i],0);
    }

    if(bestIndex != -1){
        printStudent(students[bestIndex],1);
    }
    else{
        printf("\nNijedan ucenik ne trenira aktivno.\n");
    }


}