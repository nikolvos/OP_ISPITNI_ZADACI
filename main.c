#include <stdio.h>

int OP_2024_02_K();
int OP_2024_01_K();
int OP_2024_06_ispit();
int OP_2024_07_ispit();
int OP_2024_09_ispit();
int OP_2025_07_ispit();
int OP_2025_08_ispit();
int OP_2025_09_ispit();

int main() {
    int N;

    printf("Izaberi funkciju (0-exit):\n");
    printf("1 - OP_2024_02_K\n");
    printf("2 - OP_2024_01_K\n");
    printf("3 - OP_2024_06_ispit\n");
    printf("4 - OP_2024_07_ispit\n");
    printf("5 - OP_2024_09_ispit\n");
    printf("6 - OP_2025_07_ispit\n");
    printf("7 - OP_2025_08_ispit\n");
    printf("8 - OP_2025_09_ispit\n");

    printf("Unesi broj: ");
    scanf("%d", &N);
    while(N!=0){
            switch (N) {
            case 1: OP_2024_02_K(); break;
            case 2: OP_2024_01_K(); break;
            case 3: OP_2024_06_ispit(); break;
            case 4: OP_2024_07_ispit(); break;
            case 5: OP_2024_09_ispit(); break;
            case 6: OP_2025_07_ispit(); break;
            case 7: OP_2025_08_ispit(); break;
            case 8: OP_2025_09_ispit(); break;
            default: printf("Nepostojeca opcija\n");
        }
        scanf("%d", &N);
    }


    return 0;
}