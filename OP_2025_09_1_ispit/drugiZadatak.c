//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void Z2_OP_2025_09_ispit() {
    int N, M;

    printf("Unesite broj zaposlenih: ");
    scanf("%d", &N);
    printf("Unesite broj meseci: ");
    scanf("%d", &M);

    int T[N][M];
    int *meseciSuma = (int*)malloc(M * sizeof(int));

    if(meseciSuma == NULL) {
        printf("Greska pri alokaciji memorije!\n");
        return;
    }

    // Unos podataka
    printf("Unesite broj prodatih aranzmana za svakog zaposlenog po mesecima:\n");
    for(int i = 0; i < N; i++) {
        printf("Zaposleni %d: ", i+1);
        for(int j = 0; j < M; j++) {
            scanf("%d", &T[i][j]);
        }
    }

    // Prikaz matrice
    printf("\nMatrica prodatih aranzmana:\n");
    printf("     ");
    for(int j = 0; j < M; j++) {
        printf("Mesec %d ", j+1);
    }
    printf("\n");

    for(int i = 0; i < N; i++) {
        printf("Z%d:  ", i+1);
        for(int j = 0; j < M; j++) {
            printf("%6d  ", T[i][j]);
        }
        printf("\n");
    }

    // Racunanje suma po mesecima
    for(int j = 0; j < M; j++) {
        meseciSuma[j] = 0;
        for(int i = 0; i < N; i++) {
            meseciSuma[j] += T[i][j];
        }
    }

    // Prikaz suma
    printf("\nUkupan broj prodatih aranzmana po mesecima:\n");
    for(int j = 0; j < M; j++) {
        printf("Mesec %d: %d aranzmana\n", j+1, meseciSuma[j]);
    }

    free(meseciSuma);
}
