#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0)); //ustawienie seed'a (wartości startowej) funkcji rand, co sprawia ze przy każdym uruchomieniu programu liczby będą inne
    int i, j, l, aw, ak, bw, bk;
    int** A;
    int** B;
    int** C;

    printf("Podaj liczbe wierszy macierzy A\n");
    scanf_s("%d", &aw);
    printf("Podaj liczbe kolumn macierzy A\n");
    scanf_s("%d", &ak);
    printf("Podaj liczbe wierszy macierzy B\n");
    scanf_s("%d", &bw);
    printf("Podaj liczbe kolumn macierzy B\n");
    scanf_s("%d", &bk);

    if (aw != bk) { //wynika z własności macierzy, liczba kolumn macierzy A musi być równa liczbie wierszy macierzy B
        printf("Nie mozna pomnozyc macierzy");
        return 0;
    }
    if (aw < 1 || ak < 1 || bw < 1 || bk < 1) { //założenie że macierz nie może być o rozmiarze mniejszym niż 1
        printf("Nieprawidlowe wartosci");
        return 0;
    }

    A = (int**)malloc(aw * sizeof(int*));
    for (i = 0; i < aw; i++) {
        A[i] = (int*)malloc(ak * sizeof(int));
    }
    B = (int**)malloc(bw * sizeof(int*));
    for (i = 0; i < bw; i++) {
        B[i] = (int*)malloc(bk * sizeof(int));
    }
    C = (int**)malloc(aw * sizeof(int*));
    for (i = 0; i < aw; i++) {
        C[i] = (int*)malloc(bk * sizeof(int)); //rezerwowanie pamięci dla macierzy wynikowej, dla danego wiersza (i) rezerwuje miejsce dla bk kolumn
    }
    printf("\nMacierz A:\n");
    for (i = 0; i < aw; i++) {
        for (j = 0; j < ak; j++) {
            A[i][j] = (rand() % 100); //losowanie wartości dla A[i][j] 
            //printf("%d ", A[i][j]);
            if (A[i][j] < 10) {
                printf("%d  ", A[i][j]);
            }
            else if (A[i][j] < 100) {
                printf("%d ", A[i][j]);
            }
            else if (A[i][j] == 100) {
                printf("%d ", A[i][j]);
            }
            else if (100 < A[i][j] > 1000) {
                printf("%d ", A[i][j]);
            }
            else {
                printf("%d ", A[i][j]);
            }
        }
        printf("\n");
    }
    printf("\nMacierz B:\n");
    for (i = 0; i < bw; i++) {
        for (j = 0; j < bk; j++) {
            B[i][j] = (rand() % 100); //losowanie wartości dla B[i][j] 
            //printf("%d ", B[i][j]); 
            if (B[i][j] < 10) {
                printf("%d  ", B[i][j]);
            }
            else if (B[i][j] < 100) {
                printf("%d ", B[i][j]);
            }
            else if (B[i][j] == 100) {
                printf("%d ", B[i][j]);
            }
            else if (100 < B[i][j] > 1000) {
                printf("%d ", B[i][j]);
            }
            else {
                printf("%d ", B[i][j]);
            }
        }
        printf("\n");
    }

    for (i = 0; i < aw; i++) {
        for (j = 0; j < bk; j++) {
            C[i][j] = 0; //zerowanie wartości C[i][j] na wypadek gdyby w pamięci zapisana była jakaś inna wartość
            for (l = 0; l < ak; l++) {
                C[i][j] = C[i][j] + A[i][l] * B[l][j];
            }
        }
    }

    printf("\nMacierz wynikowa: \n");
    for (i = 0; i < aw; i++) {
        for (j = 0; j < bk; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < aw; ++i) {
        free(A[i]); //zwalnianie pamięci każdej komórki po kolei
    }
    free(A); //zwolnienie pamięci A


    for (int i = 0; i < bw; ++i) {
        free(B[i]);
    }
    free(B);


    for (int i = 0; i < aw; ++i) {
        free(C[i]);
    }
    free(C);

    return 0;
}