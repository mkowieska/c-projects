#include <stdio.h>
#include <stdlib.h>

int err;
int err2;

int Blad() {
    printf("BLAD/ERROR");
    return 0;
}

int Err() {
    if (err != 0) {
        //gdy err = 0 plik sie otworzył poprawnie, w innym wypadku nie ma pliku
        //zwraca wartość wskazującą powodzenie (0) lub niepowodzenie (!= (nie jest równe))
        printf("BLAD/ERROR");
        return 1;
    }
    return 0;
}

int Err2() {
    if (err2 != 0)
    {
        printf("BLAD/ERROR");
        exit(1); //służy do wyjścia z pętli, powoduje ona natychmiastowe zakończenie całego programu
    }
    return 0;
}


int main() {
    int i, j, l, aw, ak, bw, bk;
    FILE* pwe1p, * pwe2p, * wynik; //(macierze wejściowe wczytywane są z dwóch różnych plików tekstowych)
    int** A;
    int** B;
    int** C;

    errno_t err; //służy do wskazywania błędów
    err = fopen_s(&pwe1p, "pwe1p.txt", "r"); //zapisywanie wyniku błędu do zmiennej err //("nazwa pliku","tryb do odczytu/zapisu") //r=> Open for reading, w => Open for writing
    Err();
    err = fopen_s(&pwe2p, "pwe2p.txt", "r");
    Err();

    //fscanf pobiera z pliku wartość i usuwa ją z pamięci tzn nie przeczyta tej samej wartości dwukrotnie, nie ważne co
    fscanf_s(pwe1p, "%d %d", &aw, &ak); //zczytywanie wymiarów macierzy A
    fscanf_s(pwe2p, "%d %d", &bw, &bk); //zczytywanie wymiarów macierzy B

    if (ak != bw || aw <= 0 || ak <= 0 || bw <= 0 || bk <= 0) { //sprawdzenie warunku mnożenia
        Blad();
    }

    //printf("(Kontrolne wypisywanie wymiarow obu macierzy)\n%d %d %d %d\n", aw, ak, bw, bk);

//rezerwacja pamięci
//malloc(jak nie znamy ile wpisze uzytkownik)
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
        C[i] = (int*)malloc(bk * sizeof(int));
    }

    //przypisywanie kolejnych liczb z pliku do odpowiednich pozycji w macierzy A (wiersz,kolumna)
    for (i = 0; i < aw; i++) {
        for (j = 0; j < ak; j++) {
            fscanf_s(pwe1p, "%d", &A[i][j]);
            if (A[i][j] > 100) {
                Blad();//Blad, w macierzy A znaleziono wartosc wieksza od 100"
            }
            else if (A[i][j] < 0) {
                Blad();//Blad, w macierzy A znaleziono wartosc mniejsza od 0"
            }
        }
    }

    //zamknięcie pliku
    fclose(pwe1p);

    //przypisywanie kolejnych liczb z pliku do odpowiednich pozycji w macierzy B (wiersz,kolumna)
    for (i = 0; i < bw; i++) {
        for (j = 0; j < bk; j++) {
            fscanf_s(pwe2p, "%d", &B[i][j]);
            if (B[i][j] > 100) {
                Blad();//Blad, w macierzy A znaleziono wartosc wieksza od 100"
            }
            else if (B[i][j] < 0) {
                Blad();//Blad, w macierzy A znaleziono wartosc mniejsza od 0"
            }
        }
    }

    //zamknięcie pliku  
    fclose(pwe2p);

    //mnożenie macierzy
    for (i = 0; i < aw; i++) {
        for (j = 0; j < bk; j++) {
            C[i][j] = 0;
            for (l = 0; l < ak; l++) {
                C[i][j] = C[i][j] + A[i][l] * B[l][j];
            }
        }
    }


    errno_t err2;
    err2 = fopen_s(&wynik, "wynik.txt", "w"); //zapisywanie wyniku błędu do zmiennej err2
    Err2();

    //wypisywanie do pliku
    fprintf_s(wynik, "Macierz wynikowa: \n");
    for (i = 0; i < aw; i++) {
        for (j = 0; j < bk; j++) {
            fprintf(wynik, "%d ", C[i][j]); //zapisywanie w odpowidnim wierszu i kolumnie wartości wynikowych macierzy wynikowej
        }
        fprintf(wynik, "\n"); //zapisanie do pliku znaku nowej linii aby zachować przejrzystość macierzy wynikowej
    }
    //zamknięcie pliku 
    fclose(wynik);


    //zwalnianie pamięci
    for (int i = 0; i < aw; ++i) {
        free(A[i]);
    }
    free(A);

    for (int i = 0; i < bw; ++i) {
        free(B[i]);
    }
    free(B);

    for (int i = 0; i < aw; ++i) {
        free(C[i]);
    }
    free(C);

    printf("Wynik zapisano do pliku wynik.txt");
    return 0;
}