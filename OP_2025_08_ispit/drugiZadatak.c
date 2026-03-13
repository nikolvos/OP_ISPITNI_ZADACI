//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdlib.h>
void Z2_OP_2025_08_ispit(){
    int N;
    int M;

    printf("Unesite broj radnika : ");
    scanf("%d", &N);
    printf("Unesite broj dana : ");
    scanf("%d", &M);

    int T[N][M];

    float *AVG = malloc(M*sizeof(float));


    for(int i = 0; i<N; i++){

        for(int j = 0; j<M; j++){
            scanf("%d", &T[i][j]);

        }
    }

    for(int j = 0; j < M; j++){
        float sum = 0;
        for(int i = 0; i < N; i++){
            sum += T[i][j];
        }
        AVG[j] = sum / N;
    }

    printf("\nProsecni broj sati po danima:\n");
    for(int j = 0; j < M; j++){
        printf("Dan %d: %.2f sati\n", j+1, AVG[j]);
    }

}

