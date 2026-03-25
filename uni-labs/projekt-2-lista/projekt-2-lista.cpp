#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
Dane osobowe:
- nazwisko (dowolnej długości)
- imie (dowolnej długości)
- wiek
- pesel
- płeć

Program umożliwia:
1. Dodawanie dowolnej liczby osób do listy
2. Wyszukiwanie osoby po nazwisku lub imieniu
3. Kasowanie wybranej osoby (po nazwisku)
4. Wyświetlanie listy - od przodu / od tyłu
5. Odczytywanie listy z pliku (elementy z pliku dodawane są do już istniejącej listy w pamięci)
6. Zapisywanie listy do pliku
7. Sortowanie listy po nazwisku (dowolny algorytm) - po jawnym wybraniu opcji z menu
8. Menu tekstowe do obsługi funkcjonalności.
Jedynym ograniczeniem ilości elementów na liście to zasoby systemu.

obiekt: imie, nazwisko, pesel, wiek, płeć
funkcje:
Dodawanie nowej osoby
wyszukiwanie po nazwisku lub imieniu
usuwanie osoby z listy po nazwisku
wyświetlenie od przodu i od tyłu
sortowanie listy po nazwisku

dodawanie do istniejącej listy elementów z pliku
zapisywanie do pliku

*/

struct Osoba {
    char* imie;
    char* nazwisko;
    int wiek;
    char* pesel;
    char* plec;
    struct Osoba* prev; // wskaźnik na poprzedni elemenet w liście
    struct Osoba* next; //wskaźnik na następny elemenet w liście
};

struct Osoba* head = NULL; //wskazuje pierwszy element w liscie
struct Osoba* tail = NULL; //wskazuje ostatni element w liscie

void DodawanieOsoby(char* imie, char* nazwisko, int wiek, char* pesel, char* plec) {
    struct Osoba* newOsoba = (struct Osoba*)malloc(sizeof(struct Osoba));
    newOsoba->imie = _strdup(imie);                                                  //Funkcja _strdup przydziela wystarczającą ilość pamięci do przechowywania kopii ciągu i kopiuje zawartość ciągu do nowo przydzielonej pamięci
    newOsoba->nazwisko = _strdup(nazwisko);                                          //Na koniec zwraca wskaźnik do zduplikowanego łańcucha
    newOsoba->wiek = wiek;                                                           //ma sie liste kilku osób i chce sie dodać kolejną, wtedy ta nowa osoba będzie tailem, więc wskaźnik osoby, która do teraz była ostatnia na osobe następną trzeba ustawić na osobe nową
    newOsoba->pesel = _strdup(pesel);
    newOsoba->plec = _strdup(plec);

    newOsoba->prev = tail;
    newOsoba->next = NULL;
    if (tail != NULL) {
        tail->next = newOsoba;                                                        //wskaznik, ktory wskazuje na ostatni
    }
    tail = newOsoba;
    if (head == NULL) {
        head = newOsoba;
    }
}

void WyszukiwanieOsobyPoNazwisku(char* nazwisko) {
    struct Osoba* temp = head;
    while (temp != NULL) {                            //porownuje dwa lancuchy znakow  
        if (strcmp(temp->nazwisko, nazwisko) == 0) {  //łańcuchem znaków string jest każdy napis zawarty w cudzysłowiu
            printf("Imie: %s, Nazwisko: %s, Wiek: %d, Pesel: %s, Plec: %s\n", temp->imie, temp->nazwisko, temp->wiek, temp->pesel, temp->plec);
            return;
        }
        temp = temp->next;
    }
    printf("Nie znaleziono takiej osoby\n");

}

void WyszukiwanieOsobyPoImieniu(char* imie) {
    struct Osoba* temp = head;
    while (temp != NULL) {
        if (strcmp(temp->imie, imie) == 0) {
            printf("Imie: %s, Nazwisko: %s, Wiek: %d, Pesel: %s, Plec: %s\n", temp->imie, temp->nazwisko, temp->wiek, temp->pesel, temp->plec);
            return;
        }
        temp = temp->next;
    }
    printf("Nie znaleziono takiej osoby\n");

}

void UsuwanieOsobyPoNazwisku(char* nazwisko) {
    if (head == NULL) {                             //sprawdza, czy nagłówek połączonej listy ma wartość NULL, co oznacza, że lista jest pusta
        printf("Lista jest pusta\n");
        return;
    }
    struct Osoba* temp = head;                      //deklaruje wskaźnik temp do struktury Osoba i inicjalizuje go do head, który jest głową połączonej listy
    while (temp != NULL) {                          //rozpoczyna pętlę, która będzie kontynuowana, dopóki temp nie będzie równa NULL
        char* tempNazwisko = temp->nazwisko;        //deklaruje wskaźnik tempNazwisko do znaku i inicjalizuje go polem name struktury Osoba wskazywanej przez temp.
        if (strcmp(tempNazwisko, nazwisko) == 0) {  //porównuje nazwisko zapisane w tempNazwisko z wejściowym nazwisko za pomocą funkcji strcmp (jeśli dwa nazwiska są równe, funkcja strcmp zwraca 0, co oznacza, że instrukcja if będzie prawdziwa)
            if (temp->prev != NULL) {
                temp->prev->next = temp->next;      //jeśli poprzedni węzeł istnieje (tj. temp->prev nie ma wartości NULL), ta linia aktualizuje swój (next) następny wskaźnik, aby wskazywał następny węzeł, omijając bieżący węzeł
            }
            if (temp->next != NULL) {
                temp->next->prev = temp->prev;      //jeśli istnieje następny węzeł (tj. temp->next nie ma wartości NULL), ta linia aktualizuje swój wskaźnik prev, aby wskazywał poprzedni węzeł, pomijając bieżący węzeł.
            }
            if (temp == head) {                     //sprawdza, czy bieżący węzeł jest głową połączonej listy
                head = temp->next;                  //jeśli bieżący węzeł jest głową połączonej listy, ta linia aktualizuje wskaźnik głowy, aby wskazywał następny węzeł, skutecznie usuwając bieżący węzeł z listy
            }
            if (temp == tail) {                     //sprawdza, czy bieżący węzeł jest końcem połączonej listy
                tail = temp->prev;                  //jeśli bieżący węzeł jest ogonem połączonej listy, ta linia aktualizuje wskaźnik ogona, aby wskazywał poprzedni węzeł, skutecznie usuwając bieżący węzeł z listy.
            }
            free(temp);
            return;
        }
        temp = temp->next;                          //przenosi temp do następnego węzła na połączonej liście.
    }
    printf("Nie ma takiej osoby");
}

void OdczytywanieListyOdPrzodu() {
    struct Osoba* temp = head;
    while (temp != NULL) { //nie jest pusty
        printf("Imie: % s, Nazwisko : % s, Wiek : % d, Pesel: % s, Plec: % s\n", temp->imie, temp->nazwisko, temp->wiek, temp->pesel, temp->plec);
        temp = temp->next;
    }

}

void OdczytywanieListyOdTylu() {
    struct Osoba* temp = tail;
    while (temp != NULL) {
        printf("Imie: % s, Nazwisko : % s, Wiek : % d, Pesel: % s, Plec: % s\n", temp->imie, temp->nazwisko, temp->wiek, temp->pesel, temp->plec);
        temp = temp->prev;
    }

}

void DodawanieOsobyZPliku(char* nazwaPliku) {
    FILE* plik;
    errno_t err = fopen_s(&plik, nazwaPliku, "r"); //otwiera plik w trybie tylko do odczytu
    if (err != 0) {
        printf("Blad otwarcia pliku\n");
        return;
    }
    char imie[100];
    char nazwisko[100];
    int wiek;
    char pesel[12];
    char plec[4];
    while (fscanf_s(plik, "%s %s %d %s %s\n", imie, 100, nazwisko, 100, &wiek, pesel, 12, plec, 4) == 5) {
        DodawanieOsoby(imie, nazwisko, wiek, pesel, plec);
    }
    fclose(plik); //zamyka plik
}

void ZapisywanieDoPliku(char* fileName) {
    FILE* file;
    errno_t err = fopen_s(&file, fileName, "w");
    if (err != 0) {
        printf("Blad\n");
        exit(1);
    }
    struct Osoba* temp = head;
    while (temp != NULL) {
        fprintf(file, "%s %s %d %s %s\n", temp->imie, temp->nazwisko, temp->wiek, temp->pesel, temp->plec);
        temp = temp->next;
    }

    fclose(file);
    printf("Zapisana do pliku %s\n", fileName);
}

void SortowaniePoNazwisku() { //bąbelkowe, potrzebuje zmiennych tymczasowych, by wartosci, ktore podmieniam nie zniknely
    //Sortowanie bąbelkowe, które wielokrotnie przechodzi przez listę, porównuje sąsiednie elementy i zamienia je, jeśli są w niewłaściwej kolejności.Algorytm wielokrotnie przechodzi przez listę, aż lista zostanie posortowana w żądanej kolejności.

    struct Osoba* i, * j;                                //wskaźnik żeby zaoszczędzić miejsce w pamięci i do tych wskaźników w pętlach przypisujesz elementy
    //Używając wskaźników, algorytm może przeglądać listę i sortować węzły na podstawie ich danych, zamiast kopiować wszystkie dane do tablicy i sortować tę tablicę.
    for (i = head; i->next != NULL; i = i->next) {       //i=head przypisuje head jako wartość startową, i->next!=NULL warunek stopu, jak wskaźnik "next" jest pusty to koniec pętli, i=i->next przypisuje po wykonaniu pętli wartość wskaźnika "next" następnej wartości
        for (j = i->next; j != NULL; j = j->next) {
            if (strcmp(i->nazwisko, j->nazwisko) > 0) {  //porownuje czy alfabetycznie i jest wieksze od j, Porównuje dwa łańcuchy znaków
                //zmienne tymczasowe
                char* tempImie = i->imie;                //Jeśli jeden bieżący element jest większy od następnego elementu, zamienia dane obu elementów za pomocą zmiennej tymczasowej
                char* tempNazwisko = i->nazwisko;
                int tempAge = i->wiek;
                char* tempPesel = i->pesel;
                char* tempPlec = i->plec;
                //i>j //zamieniamy miejscami
                i->imie = j->imie;
                i->nazwisko = j->nazwisko;
                i->wiek = j->wiek;
                i->pesel = j->pesel;
                i->plec = j->plec;

                j->imie = tempImie;
                j->nazwisko = tempNazwisko;
                j->wiek = tempAge;
                j->pesel = tempPesel;
                j->plec = tempPlec;
            }
        }
    }
}


int main() {
    int opcja = 0;
    while (opcja != 10) {
        printf("Co chcesz zrobic?\n");
        printf("1. Dodawac dowolna liczby osob do listy\n");
        printf("2. Wyszukiwac osoby po nazwisku\n");
        printf("3. Wyszukiwac osoby po imieniu\n");
        printf("4. Skasowac wybranej osoby(po nazwisku)\n");
        printf("5. Wyswietlic liste od przodu\n");
        printf("6. Wyswietlic liste od tylu\n");
        printf("7. Odczytywac listy z pliku\n");
        printf("8. Zapisywac listy do pliku\n");
        printf("9. Sortowac listy po nazwisku\n");
        printf("10. Zakonczyc program\n");

        scanf_s(" %d", &opcja);

        //Menu tekstowe do obsługi funkcjonalności
        getchar();                                   //by nie przeszkakiwalo pytan
        //odczytuje pojedynczy znak ze standardowego strumienia wejściowego, zwykle z klawiatury. Zwraca odczytany znak jako liczbę całkowitą 
        switch (opcja) {
        case 1: {
            int ilosc;
            printf("Podaj ile osob chcesz wprowadzic:\n");
            scanf_s("%d", &ilosc);
            for (int i = 0; i < ilosc; i++) {
                char Imie[100];
                char Nazwisko[100];
                int Wiek;
                char Pesel[11];
                char Plec[2];
                size_t len = 0;
                //size_t to liczba całkowita bez znaku używana do reprezentowania rozmiaru obiektów w bajtach 
                //len jest używane jako parametr funkcji pobierającej, która wczytuje linię tekstu ze standardowego wejścia (stdin) do bufora ciągów, aż do osiągnięcia znaku nowej linii lub końca pliku. 
                //Funkcja pobiera używa len do określenia maksymalnej liczby znaków, które powinna wczytać do bufora łańcuchów, więc inicjalizacja len na 0 oznacza, że funkcja pobiera będzie czytać znaki, dopóki nie zostanie osiągnięty znak nowej linii lub koniec pliku.
                getchar();

                printf("Podaj imie: \n");
                gets(&Imie, &len, stdin);  //gets służy do odczytywania wiersza tekstu ze standardowego urządzenia wejściowego, którym zazwyczaj jest klawiatura
                //stdin reprezentuje standardowy strumień wejściowy (wejścia), ktory wpisujesz z klawiatury, standardowy input, to co wpisuje uzytkownik

                printf("Podaj nazwisko: \n");
                gets(&Nazwisko, &len, stdin);

                printf("Podaj wiek: \n");
                scanf_s("%d", &Wiek);
                getchar();

                printf("Podaj pesel: \n");
                gets(&Pesel, &len, stdin);
                while (strlen(Pesel) != 11) { //służy do określania długości łańcucha znaków
                    gets(&Pesel, &len, stdin);
                }
                printf("Podaj plec (jesli kobieta to fem, a jesli mezczyzna to men): \n");
                gets(&Plec, &len, stdin);
                /*while (strcmp(Plec, "men") != 0 && strcmp(gender, "fem") != 0) {
                    gets(&Plec, &len, stdin);
                }*/
                printf("%s %s %d %s %s\n", Imie, Nazwisko, Wiek, Pesel, Plec);
                DodawanieOsoby(Imie, Nazwisko, Wiek, Pesel, Plec);
            }
            break;
        }
        case 2: {
            char nazwisko[100];
            printf("Podaj nazwisko osoby do wyszukania: \n");
            size_t len = 0;
            gets(&nazwisko, &len, stdin);
            WyszukiwanieOsobyPoNazwisku(nazwisko);
            break;
        }
        case 3: {
            char imie[100];
            printf("Podaj imie osoby do wyszukania: \n");
            size_t len = 0;
            gets(&imie, &len, stdin);
            WyszukiwanieOsobyPoImieniu(imie);
            break;
        }
        case 4: {
            char nazwisko[100];
            size_t len = 0;
            printf("Podaj nazwisko osoby do usuniecia: \n");
            gets(&nazwisko, &len, stdin);
            UsuwanieOsobyPoNazwisku(nazwisko);
            break;
        }
        case 5: {
            OdczytywanieListyOdPrzodu();
            break;
        }
        case 6: {
            OdczytywanieListyOdTylu();
            break;
        }
        case 7: {
            DodawanieOsobyZPliku("plik.txt");
            break;
        }
        case 8: {
            ZapisywanieDoPliku("plik.txt");
            break;
        }
        case 9: {
            SortowaniePoNazwisku();
            break;
        }
        case 10: {
            return 0;
        }
        default: { //nie jest zdefiniowane w case np.11
            printf("Blad, nie ma takiej opcji");
        }
        }
    }
    return 0;
}