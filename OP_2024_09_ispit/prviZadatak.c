//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
void Z1_OP_2024_09_ispit(){
    int N;
    scanf("%d", &N);
   int allDigits = 0;
   int twos = 0;
   int threes = 0;
   int fours = 0;

    while(N>0){
        int digit = N%10;

        if(digit==2){
            twos++;
        }

        if(digit == 3){
            threes++;
        }

        if(digit == 4){
            fours++;
        }

        allDigits++;

    }

    printf("\n Number of fours: %d \n Number of threes: %d \n Number of twos: %d \n Total digits: %d", fours, threes,twos,allDigits);
}
