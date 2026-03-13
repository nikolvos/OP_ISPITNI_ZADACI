//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdlib.h>
typedef struct {
    int amount;
    float price;
} Product;

void Z2_OP_2024_01_K() {
    int N;
    printf("Unesite kolicinu razlicitih proizvoda :");
    scanf(" %d", &N);
    Product *products = malloc(N*sizeof(Product));
    int totalProducts = 0;
    float totalPrice = 0;
    for(int i = 0; i<N; i++){
        printf("\nUnesite cenu proizvoda: ");
        scanf(" %f", &products[i].price);
        printf("\nUnesite kolicinu proizvoda: ");
        scanf(" %f", &products[i].amount);
        totalProducts = totalProducts + products[i].amount;
        float totalPrice = totalPrice + products[i].price;
    }

    float avgPrice = totalPrice / totalProducts;

    printf("\n Ukupna kolicina proizvoda je %d, a prosecna cena je %.2f", totalProducts, avgPrice);


}

