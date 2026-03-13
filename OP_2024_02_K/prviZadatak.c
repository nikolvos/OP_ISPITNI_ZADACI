//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdlib.h>

int decrypt(int a){
    if(a<0){
        a=-a;
    }

    if(a == 0){
        return 0;
    }

    int max = 0;
    while(a>0){
        int d = a%10;
        if(d > max){
            max = d;
        }
        a = a/10;

    }
    return max*max*max;
}


void Z1_OP_2024_02_K(){
    int N;
    printf("Unesite broj takmicara: ");
    scanf(" &d", &N);
    int *beforeDecrypt= malloc(N*sizeof(int));
    int *decrypted = malloc(N*sizeof(int));

    if( decrypted == NULL || beforeDecrypt == NULL){
        printf("\n Gresla pri alokaciji memorije");
        return;
    }

    printf("\nUnesite sifrovane vrednosti:");
    for(int i = 0; i<N; i++){

        scanf(" %d", &beforeDecrypt[i]);
        decrypted[i]= decrypt(beforeDecrypt[i]);
    }

    printf("\nbroj radova po ucesnicima je \n");
    for(int i = 0; i<N; i++){
        printf("%d . %d\n",i+1,decrypted[i]);
    }
    free(beforeDecrypt);
    free(decrypted);
}
