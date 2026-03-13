#include <stdio.h>
void Z1_OP_2024_01_K()
{
    char pozicija;
    int brKompletiranih, brKasnjenja, plata, uvecanaPlata;
    printf("Unesite poziciju, platu, broj kompletiranih projekata i kasnjenja na posao. \n");
    scanf_s("%c", &pozicija);
    scanf_s("%d%d%d", &plata, &brKompletiranih, &brKasnjenja);
    if (pozicija == 'J')
    {
        if (brKompletiranih > 2 && brKasnjenja < 3)
        {
            uvecanaPlata = plata * 1.1;
            printf("Uvecana plata za juniora je: %d\n", uvecanaPlata);
        }
        else {
            uvecanaPlata = plata;
            printf("Nemate pravo za uvecanje plate!\n");
        }
    }
    else if (pozicija == 'M')
    {
        if (brKompletiranih > 4 && brKasnjenja < 4)
        {
            uvecanaPlata = plata * 1.15;
            printf("Uvecana plata za mediora je: %d\n", uvecanaPlata);
        }
        else {
            uvecanaPlata = plata;
            printf("Nemate pravo za uvecanje plate!\n");
        }
    }
    else if (pozicija == 'S')
    {
        if (brKompletiranih > 6 && brKasnjenja < 6)
        {
            uvecanaPlata = plata * 1.2;
            printf("Uvecana plata za seniora je: %d\n", uvecanaPlata);
        }
        else {
            uvecanaPlata = plata;
            printf("Nemate pravo za uvecanje plate!\n");
        }
    }
    else
        printf("Pogresan unos pozicije!\n");
}