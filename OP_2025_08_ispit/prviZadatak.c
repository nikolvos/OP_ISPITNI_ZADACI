//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
void Z1_OP_2025_08_ispit(){
    int N = 87;
    int sum = 0;

    while(N!=0){
        printf("\nUnesite prirodan broj :");
        scanf("%d",&N);
        int temp = N;
        int digitSum = 0;
        while(temp > 0){
            digitSum = digitSum + temp%10;
            temp = temp /10;

        }

        if(digitSum%7==0){
            sum = sum +N;
        }
    }

    printf("Suma svih brojeva ciji je zbir cifara deljiv sa 7 je : %d", sum);
}
