//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdbool.h>

bool isNumberPerfect(int n){
    if(n%2==0){
        int sum2 = 0;
        for(int i = 1; i<=n/2; i++){
            if (n%i==0){
                sum2 += i;
            }
        }
        if(sum2==n){
            return true;
        }else{
            return false;
        }
    }else{
        return false;
    }
}

void Z1_OP_2025_07_ispit(){
    int N = -67676767;
    int sum = 0;
    while(N!=0){

        printf("Unesite broj :");
        scanf("%d",&N);
        bool isPerfect = isNumberPerfect(N);
        if(isPerfect){
            sum +=N;
        }

    }

    printf("\nSuma savrsenih parnih brojeva je: %d", sum);

}
