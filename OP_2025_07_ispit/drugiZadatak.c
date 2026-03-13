//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdlib.h>
void Z2_OP_2025_07_ispit(){
     int M;
     int N;

    printf("\nUnesite broj timova: ");
    scanf("%d",&N);
    printf("\nUnesite broj rundi: ");
    scanf("%d",&M);

    int T[N][M];

    int *MIN = malloc(N * sizeof(int));

    for(int i = 0; i<N; i++){
        for(int j = 0; j<M; j++){
            scanf("%d",&T[i][j]);
        }
    }

    for(int i = 0; i<N; i++){
        for(int j = 0; j<M; j++){
            printf("%d ", T[i][j]);
        }
        printf("\n");
    }


    for(int i = 0; i<N; i++){
        int min = T[i][0];
        for(int j = 0; j<M; j++){
            if(T[i][j]<min){
                min = T[i][j];
            }
        }
        MIN[i]= min;
    }

    printf("\nNajslabiji rezultat svakog tima:\n");

    for(int i = 0; i < N; i++){
        printf("%d ", MIN[i]);
    }




}

