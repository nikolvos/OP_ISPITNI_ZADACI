//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>




//
// Created by Familijo VI Ste on 2/28/2026.
//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct {
    char name[50];
    int timeToMake;
    float price;
    float amountInGrams;
    int isVegan; //1-yes 0-no

} Meal;

void printMealVegMax( Meal m, int isMax){
    if(isMax == 1){
        printf("NAJSKUPLJI VEGANSKI OBROK :\n");
    }
    printf("Ime obroka: %s \n", m.name);
    printf("Cena obroka: %.2f \n", m.price);
    printf("Gramaza: %.2f \n", m.amountInGrams);
    printf("Vreme potrebno za pripremu: %d \n", m.timeToMake);
    printf("Veganski: ");
    if(m.isVegan == 1){
        printf("Da \n");
    }else if(m.isVegan==0){
        printf("Ne \n");
    }else{
        printf("nepoznato \n");
    }

}

void Z3_OP_2024_06_ispit(){

    int N = 10;
    float vegMax = 0;
    int maxIndex = 0;
    Meal *meals = malloc(N*sizeof(Meal));
    for(int i = 0; i<N; i++){
        printf("\nUnesite ime (jedna rec): ");
        scanf("%s", &meals[i].name);
        printf("\nUnesite cenu:");
        scanf("%f", &meals[i].price);
        printf("\nUnesite gramazu:");
        scanf("%f", &meals[i].amountInGrams);
        printf("\nUnesite vreme potrebno za pripremu u minutima:");
        scanf("%d", &meals[i].timeToMake);
        printf("\nDa li je veganski? (1-da 0-ne):");
        scanf("%d", &meals[i].isVegan);

        if(meals[i].isVegan==1&&meals[i].price>vegMax){
            maxIndex=i;

        }

    }

    printf("\n=================\n");
    printf("SVI OBROCI\n");



    for(int i = 0; i<N; i++ ){
        if(i == maxIndex){printMealVegMax(meals[i],1);
        }else{
            printMealVegMax(meals[i],0);}

    }



}