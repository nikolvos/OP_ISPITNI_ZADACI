//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct {
    char nameOfBuyer[50];
    char address[100];
    float weightInKg;
    float shipmentFee;
    int statusOfDelivery; // 1-delivered 0-not delivered


} Package;

void displayPackage(Package p, int redniBroj) {
    printf("\n--- Pošiljka %d ---\n", redniBroj);
    printf("Ime primaoca: %s\n", p.nameOfBuyer);
    printf("Adresa: %s\n", p.address);
    printf("Težina: %.2f kg\n", p.weightInKg);
    printf("Cena slanja: %.2f RSD\n", p.shipmentFee);
    printf("Status: %s\n", p.statusOfDelivery == 1 ? "Isporučeno" : "Nije isporučeno");
}

void Z3_OP_2025_08_ispit(){

    int N = 10;


    Package *packages = malloc(N * sizeof(Package));




    for(int i = 0; i < N; i++) {
        printf("Posiljka %d:\n", i+1);
        printf("Ime primaoca: ");
        scanf("%s", packages[i].nameOfBuyer);

        printf("Adresa: ");
        scanf("%s", packages[i].address);

        printf("Težina (kg): ");
        scanf("%f", &packages[i].weightInKg);

        printf("Cena slanja: ");
        scanf("%f", &packages[i].shipmentFee);

        printf("Status (1-isporučeno, 0-nije): ");
        scanf("%d", &packages[i].statusOfDelivery);

        printf("\n");
    }


    int najtezaIndex = -1;
    float maxTezina = -1;

    for(int i = 0; i < N; i++) {
        if(packages[i].statusOfDelivery == 0) {
            if(packages[i].weightInKg > maxTezina) {
                maxTezina = packages[i].weightInKg;
                najtezaIndex = i;
            }
        }
    }


    printf("\n======================================");
    printf("\nSVE UNETE POSILJKE:\n");
    printf("======================================");
    for(int i = 0; i < N; i++) {
        displayPackage(packages[i], i+1);
    }


    printf("\n======================================");
    printf("\nNAJTEŽA NEISPORUČENA POŠILJKA:\n");
    printf("======================================");

    if(najtezaIndex != -1) {
        displayPackage(packages[najtezaIndex], najtezaIndex+1);
        printf("\nTežina: %.2f kg\n", packages[najtezaIndex].weightInKg);
    } else {
        printf("\nNema neisporučenih pošiljki!\n");
    }




}