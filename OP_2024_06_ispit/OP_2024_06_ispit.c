//
// Created by Familijo VI Ste on 3/1/2026.
//
#include <stdio.h>

void Z1_OP_2024_06_ispit();
void Z2_OP_2024_06_ispit();
void Z3_OP_2024_06_ispit();

int OP_2024_06_ispit(){
    printf("Blanketi/OP_2024_01_Kolokvijum zadaci i resenja.pdf");
    printf("\n===================================\n");

    printf("1 - Zadatak 1\n");
    printf("2 - Zadatak 2\n");
    printf("3 - Zadatak 3\n");
    printf("Izaberite program koji zelite da pokrenete:\n");
    int n;
    scanf(" %d", &n);
    while(n!=0){
        if(n==1){
            Z1_OP_2024_06_ispit();
            printf("0-exit 87-back");
            scanf(" %d",&n);

        }else if(n==2){
            Z2_OP_2024_06_ispit();
            printf("0-exit 87-back");
            scanf(" %d",&n);
            if(n==87) {
                OP_2024_06_ispit();
            }

        }else if(n==3){
            Z3_OP_2024_06_ispit();
            printf("0-exit 87-back");
            scanf(" %d",&n);
            if(n==87) {
                OP_2024_06_ispit();
            }

        }


    }


    return 0;

}


