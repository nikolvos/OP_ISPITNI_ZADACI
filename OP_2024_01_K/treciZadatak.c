//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>




void Z3_OP_2024_01_K(){
    int N;
    printf("Unesite celobrojnu vrednost :");
    scanf(" %d", &N);
    int digitCoutner = 0;
    int max = 0;
    float digitSum =0;

    while(N>0){
        if(N%10>max){
            max = N%10;
        }
        digitSum = digitSum + N%10;
        digitCoutner++;
        N = N/10;
    }

    float avgDigit = digitSum/digitCoutner;

    printf("\nSuma cifara je %.1f, prosecna cifra je %.1f, a najveca cifra je %d", digitSum, avgDigit, max);
}