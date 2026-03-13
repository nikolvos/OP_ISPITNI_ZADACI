//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
void Z1_OP_2024_06_ispit(){
    int N;
    int counter=0;
    printf("Unesite broj (1-15)\n");
    scanf("%d", &N);
    while(N!=-1){

        if(N>0&&N<16){
            int f = 1;
            int temp = N;
            counter++;
            while(temp>0){
                f = temp*f;
                temp--;

            }
            printf("Faktorijel broja %d je %d\n", N, f);

        }else if(N!=-1){
            printf("Greska! Morate uneti broj od 1 do 15\n");
        }

        printf("Da li zelite da unesete drugi broj? (unesite -1 za izlaz)\n");
        scanf("%d", &N);

    }
    printf("Ukupan broj validnih unosa je : %d", counter);
}
