#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char naslov[100];
    char autor[100];
    int brojStrana;
    int godinaIzdanja;
    int status; // 1 - dostupna, 0 - iznajmljena
} Knjiga;

void prikaziKnjigu(Knjiga k, int redniBroj) {
    printf("\n--- Knjiga %d ---\n", redniBroj);
    printf("Naslov: %s", k.naslov);
    printf("Autor: %s", k.autor);
    printf("Broj strana: %d\n", k.brojStrana);
    printf("Godina izdanja: %d\n", k.godinaIzdanja);
    printf("Status: %s\n", k.status == 1 ? "Dostupna" : "Iznajmljena");
}

void Z3_OP_2025_09_ispit() {
    int N = 10;
    Knjiga knjige[N];

    printf("Unos podataka za 10 knjiga:\n\n");

    // Unos podataka
    for(int i = 0; i < N; i++) {
        printf("Knjiga %d:\n", i+1);

        getchar(); // ciscenje buffera

        printf("Naslov: ");
        fgets(knjige[i].naslov, sizeof(knjige[i].naslov), stdin);
        knjige[i].naslov[strcspn(knjige[i].naslov, "\n")] = '\0';

        printf("Autor: ");
        fgets(knjige[i].autor, sizeof(knjige[i].autor), stdin);
        knjige[i].autor[strcspn(knjige[i].autor, "\n")] = '\0';

        printf("Broj strana: ");
        scanf("%d", &knjige[i].brojStrana);

        printf("Godina izdanja: ");
        scanf("%d", &knjige[i].godinaIzdanja);

        printf("Status (1-dostupna, 0-iznajmljena): ");
        scanf("%d", &knjige[i].status);

        printf("\n");
    }

    // Pronalazenje knjige sa najvecim brojem strana koja je dostupna
    int najvecaIndex = -1;
    int maxStrana = -1;

    for(int i = 0; i < N; i++) {
        if(knjige[i].status == 1) { // ako je dostupna
            if(knjige[i].brojStrana > maxStrana) {
                maxStrana = knjige[i].brojStrana;
                najvecaIndex = i;
            }
        }
    }

    // Prikaz svih knjiga
    printf("\n======================================\n");
    printf("SVE UNETE KNJIGE:\n");
    printf("======================================");
    for(int i = 0; i < N; i++) {
        prikaziKnjigu(knjige[i], i+1);
    }

    // Prikaz knjige sa najvecim brojem strana koja je dostupna
    printf("\n======================================\n");
    printf("KNJIGA SA NAJVECIM BROJEM STRANA KOJA JE DOSTUPNA:\n");
    printf("======================================");

    if(najvecaIndex != -1) {
        prikaziKnjigu(knjige[najvecaIndex], najvecaIndex+1);
        printf("\nBroj strana: %d\n", knjige[najvecaIndex].brojStrana);
    } else {
        printf("\nNema dostupnih knjiga!\n");
    }
}