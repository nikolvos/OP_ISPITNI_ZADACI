//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
void Z2_OP_2024_06_ispit(){
    int N;
    printf("Unesite velicinu NxN matrice\n");
    scanf("%d",&N);
    float P[N][N];
    float max = 0;
    int maxIndex = 0;
    for(int i = 0; i<N;i++){
        float sum = 0;
        for(int j = 0; j<N; j++){
            printf("Unesite platu %d. korisnika za %d. mesec",i+1,j+1);
            scanf("%f",&P[i][j]);
            if(j == N - 1){
                P[i][j] =  P[i][j] * 1.2;
            }
            sum = sum + P[i][j];
        }
        if(sum>max){
            max = sum;
            maxIndex = i;
        }
    }
    float avgMax = max/N;

    printf("Najvecu platu je primio korisnik koji ima index %d, a srednja vrednost je %.2f", maxIndex,avgMax);
}

