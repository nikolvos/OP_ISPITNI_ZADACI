//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct {
    int ageOfBuyer;
    float priceAfterDiscount;
    float priceOfProduct;
    int amountOfProduct;
    char paymentMethod; //K-online card payment P-payment on delivery

} Buyer;

void calculatePrice( Buyer b){

    int discount = 0;

    if(b.ageOfBuyer>65){
        discount += 15;
    }

    if (b.ageOfBuyer<18){
        discount += 10;
    }

    if(b.paymentMethod == 'K'){
        discount += 5;
    }

    b.priceAfterDiscount = (b.priceOfProduct*b.amountOfProduct) * (100.0 - discount)/100;


}

void Z3_OP_2024_09_ispit(){

    int N = 2;

    Buyer *buyers = malloc(N*sizeof(Buyer));
    for(int i = 0; i<N; i++){
        printf("\nUnesite uzrast kupca:");
        scanf(" %d", &buyers[i].ageOfBuyer);
        printf("\nUnesite cenu proizvoda:");
        scanf(" %f", &buyers[i].priceOfProduct);
        printf("\nUnesite kolicinu proizvoda:");
        scanf(" %d", &buyers[i].amountOfProduct);
        printf("\nUsesite nacin placanja (K-online card payment P-payment on delivery):");
        scanf(" %c", &buyers[i].paymentMethod);
        calculatePrice(buyers[i]);
    }

    printf("\n=================\n");




    for(int i = 0; i<N; i++ ){

        printf("Korisnik %d je platio %.2f",i+1, buyers[i].priceAfterDiscount);
    }



}