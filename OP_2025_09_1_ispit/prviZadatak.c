//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>

int faktorijel(int n) {
    int rez = 1;
    for(int i = 1; i <= n; i++) {
        rez *= i;
    }
    return rez;
}

int zbirFaktorijelaCifara(int broj) {
    int zbir = 0;
    int temp = broj;

    while(temp > 0) {
        int cifra = temp % 10;
        zbir += faktorijel(cifra);
        temp /= 10;
    }

    return zbir;
}
void Z1_OP_2025_09_ispit() {
    int broj;
    int ukupnaSuma = 0;

    printf("Unosite prirodne brojeve (0 za kraj):\n");

    do {
        scanf("%d", &broj);

        if(broj != 0) {
            int zbirFaktora = zbirFaktorijelaCifara(broj);

            if(zbirFaktora % 3 == 0) {
                ukupnaSuma += broj;
            }
        }

    } while(broj != 0);

    printf("Suma brojeva ciji je zbir faktorijela cifara deljiv sa 3: %d\n", ukupnaSuma);
}
