//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
void Z2_OP_2024_09_ispit(){
    int N;
    printf("Unesite velicinu NxN terena :");
    scanf("%d",&N);
    int iskopaneRupe = 0;
    int viseOdPolaIskopaneRupe = 0;
    int nezapoceteRupe = 0;
    int T[N][N];

    for(int i = 0;i<N;i++){
        for(int j = 0; i<N; i++){
            scanf("&d",&T[i][j]);
            if(j<=N/2&&T[i][j]>45){
                viseOdPolaIskopaneRupe++;
            }

            if(T[i][j]==90){
                iskopaneRupe++;
            }

            if(T[i][j] == 0){
                nezapoceteRupe++;
            }


        }

    }

    printf("Ukupan broj potpuno iskopanih rupa je %d. \n Broj vise od 50%% iskopanih rupa na levoj polovini terena je %d.\n Broj nezapocetih rupa je %d.",iskopaneRupe,viseOdPolaIskopaneRupe,nezapoceteRupe);

}

