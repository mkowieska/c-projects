#include <iostream>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
//#include <unistd.h>
#include <fcntl.h>

void main()
{
    //Cw1
    //zad1 Napisz program wypisujący na standardowym wyjściu napis „Hello World”
    printf("Hello World!\n");
    //zad2 Napisz program wypisujący w kolejnych wierszach standardowego wyjścia pojedyncze słowa następującego napisu „Bardzo długi napis”.
    printf("Bardzo\ndlugi\nnapis");
    //zad3 Napisz program wypisujący na standardowym wyjściu następujący napis: „Napis zawierający różne dziwne znaczki // \ \ $ & %”.
    printf("Napis zawierajacy rozne dziwne znaczki //\\\\$&%%");
    //zad4 Napisz program, który wczytuje ze standardowego wejścia liczbę całkowitą i wypisuje ją na standardowym wyjściu.
    printf("Podaj liczbe\n");
    int a;
    scanf_s("%d", &a);
    printf("Podana liczba %d", a);
    //zad5 Napisz program, który wczytuje ze standardowego wejścia liczbę wymierną i wypisuje ją na standardowym wyjściu
    printf("Podaj liczbe\n");
    float a;
    scanf_s("%f", &a);
    printf("Podana liczba %f\n", a);
    //zad6 Napisz program, który wczytuje ze standardowego wejścia trzy liczby całkowite, a następnie wypisuje je w oddzielnych liniach na standardowym wyjściu.
    printf("Podaj liczby\n");
    int a;
    int b;
    int c;
    scanf_s("%d", &a);
    scanf_s("%d", &b);
    scanf_s("%d", &c);
    printf("Podana liczba %d\n", a);
    printf("Podana liczba %d\n", b);
    printf("Podana liczba %d", c);
    //zad7 Napisz program, który wczytuje ze standardowego wejścia liczbę całkowitą i wypisuje na standardowym wyjściu liczbę o jeden większą.
    printf("Podaj liczbe\n");
    int a;
    scanf_s("%d", &a);
    printf("Podana liczba+1\n%d", a + 1);
    //zad 7 (tylko z wynikiem)
    printf("Podaj liczbe\n");
    int a;
    scanf_s("%d", &a);
    int wynik = a + 1;
    printf("Podana liczba+1\n%d", wynik);
    //zad8 Napisz program, który wczytuje ze standardowego wejścia trzy liczby całkowite i wypisuje na standardowym wyjściu ich średnią arytmetyczną.
    printf("Podaj liczby\n");
    int a;
    int b;
    int c;
    float s;
    scanf_s("%d %d %d", &a, &b, &c);
    s = (a + b + c) / 3;
    printf("Podana liczba %f", s);
    //zad 9 Napisz program, który wczytuje ze standardowego wejścia nieujemną liczbę wymierną x i wypisuje na standardowym wyjściu √x.
    printf("Podaj liczbe\n");
    float x;
    scanf_s("%f", &x);
    if (x >= 0) {
        x = sqrt(x);
        printf("Podana liczba %f", x);
    }
    else {
        printf("Nieprawidlowa liczba, musi byc >= 0");
    }
    //zad 10 Napisz program, który wczytuje ze standardowego wejścia liczbę wymierną x i wypisuje na standardowym wyjściu wartość bezwzględną z x.
    printf("Podaj liczbe\n");
    float x;
    scanf_s("%f", &x);
    x = abs(x);
    printf("Podana liczba %f", x);
    //zad 11 Napisz program, który wczytuje ze standardowego wejścia liczbę wymierną i wypisuje ją nastandardowym wyjściu z dokładnością do dwóch miejsc po przecinku.
    printf("Podaj liczbe\n");
    float x;
    scanf_s("%f", &x);
    printf("Podana liczba %.2f", x);
    //zad 12 Napisz program, który wczytuje ze standardowego wejścia liczbę wymierną i wypisuje ją na standardowym wyjściu w notacji wykładniczej (czyli takiej, w której 0.2 to 2.0e-1).
    printf("Podaj liczbe\n");
    float x;
    scanf_s("%f", &x);
    printf("Podana liczba %e", x);

    printf("Podaj liczbe\n");
    int a;
    scanf_s("%d", &a);
    printf("Podana liczba %d", a + 1);
}

    //Cw2 3.11
void main()
{
    //zad1 Napisz program, który wczytuje ze standardowego wejścia liczbę całkowitą n i wypisuje na standardowe wyjście wartość bezwzględną z n. Do rozwiązania zadania nie używaj funkcji bibliotecznych za wyjątkiem operacji wejścia/wyjścia.
    printf("Podaj liczbe\n");
    int n;
    scanf_s("%d", &n);
    if (n > 0) {
        printf("Wartosc bezwzgledna z %d\n", n);
    }
    else if (n < 0) {
        printf("Wartosc bezwzgledna z %d", abs(n));
    }
    //zad2 Napisz program, który wczytuje ze standardowego wejścia dwie liczby całkowite i wypisuje na standardowym wyjściu większą z nich (w przypadku gdy podane liczby są równe, program powinien wypisać którąkolwiek z nich).
    printf("Podaj liczby\n");
    int a;
    int b;
    scanf_s("%d", &a);
    scanf_s("%d", &b);
    if (a > b) {
        printf("Wieksza to %d\n", a);
    }
    else if (b > a) {
        printf("Wieksza to %d\n", b);
    }
    else if (a = b) {
        printf("Wieksza to %d\n", a);
    }
    else {
        printf("Wieksza to %d\n", b);
    }
    //zad3 Napisz program, który wczytuje ze standardowego wejścia trzy liczby całkowite i wypisuje na standardowym wyjściu największą z ich wartości (pamiętaj o przypadku gdy wszystkie podane liczby lub dwie z nich są równe).
    printf("\nPodaj liczby\n");
    int a;
    int b;
    int c;
    printf("Wprowadz dowolona liczbe a: ");
    scanf_s("%d", &a);
    printf("Wprowadz dowolona liczbe b: ");
    scanf_s("%d", &b);
    printf("Wprowadz dowolona liczbe c: ");
    scanf_s("%d", &c);
    if (a > b) {
        if (a > c) {
            printf("Najwieksza liczba: %d", a);
        }
        else if (c > a) {
            printf("Najwieksza liczba: %d", c);
        }
        else if (a == c) {
            printf("a i c sa rowne: %d %d", a, c);
        }
    }
    else if (b > a) {
        if (b > c) {
            printf("Najwieksza liczba: %d", b);
        }
        else if (c > b) {
            printf("Najwieksza liczba: %d", c);
        }
        else if (c == b) {
            printf("c i b sa rowne: %d %d", c, b);
        }
    }
    else if (a == b) {
        printf("a i b sa rowne: %d %d", a, b);
    }
    //zad4 Napisz program, który wczytuje ze standardowego wejścia dwie liczby całkowite i wypisuje tą o większej wartości bezwzględnej.
    printf("Podaj liczby\n");
    int a;
    int b;
    scanf_s("%d", &a);
    scanf_s("%d", &b);
    if (abs(a) > abs(b)) {
        printf("Wartosc bezwzgledna z %d\n", abs(a));
    }
    else if (abs(b) > abs(a)) {
        printf("Wartosc bezwzgledna z %d\n", abs(b));
    }
    //zad5 Napisz program obliczający pole trójkąta na podstawie wymiarów podanych przez użytkownika. Użytkownik powinien mieć możliwość podania długości podstawy i wysokości lub wszystkich boków trójkąta.
    printf("Ile posiadasz wymiarow?\n");
    int x;
    scanf_s("%d", &x);
    if (x == 2) {
        printf("Podaj wymiary \n");
        float a;
        float h;
        scanf_s("%f", &a);
        scanf_s("%f", &h);
        float Wynik = ((a * h) / 2);
        printf("Pole trojkata %f\n", Wynik);
    }
    else if (x == 3) {
        printf("Podaj wymiary \n");
        float a;
        float b;
        float c;
        scanf_s("%f", &a);
        scanf_s("%f", &b);
        scanf_s("%f", &c);
        float pol_obw = (a + b + c) / 2;
        float Wynik = sqrt(pol_obw * (pol_obw - a) * (pol_obw - b) * (pol_obw - c));
        printf("Pole trojkata %f\n", Wynik);
    }
    //zad6 Napisz program, który wczytuje ze standardowego wejścia współczynniki układu dwóch równań liniowych z dwoma niewiadomymi i wypisuje na standardowym wyjściu rozwiązanie układu równań. W przypadku nieskończonej liczby lub braku rozwiązań program powinien wypisać na standardowym wyjściu odpowiednią informację.
    //Podpowiedź: zaimplementuj algorytm rozwiązywania układów równań metodą wyznaczników (inaczej nazywaną wzorami Cramera).
    printf("Podaj wspolczynnik a1\n");
    float a1;
    scanf_s("%f", &a1);
    printf("Podaj wspolczynnik b1\n");
    float b1;
    scanf_s("%f", &b1);
    printf("Podaj wspolczynnik c1\n");
    float c1;
    scanf_s("%f", &c1);
    printf("Podaj wspolczynnik a2\n");
    float a2;
    scanf_s("%f", &a2);
    printf("Podaj wspolczynnik b2\n");
    float b2;
    scanf_s("%f", &b2);
    printf("Podaj wspolczynnik c2\n");
    float c2;
    scanf_s("%f", &c2);
    float wx;
    float wy;
    float w;
    float wxw;
    float wyw;
    wx = ((c1 * b2) - (b1 * c2));
    wy = ((a1 * c2) - (c1 * a2));
    w = ((a1 * b2) - (b1 * a2));
    wxw = (wx / w);
    wyw = (wy / w);
    if (w != 0)
    {
        printf("x = %f\n", wxw);
        printf("y = %f\n", wyw);
    }
    else if ((wx == 0) && (wy == 0))
    {
        printf("Uklad niezonaczony");
    }
    else
    {
        printf("Uklad sprzeczny");
    }
    //zad7 Napisz program, który wczytuje ze standardowego wejścia współczynniki równania kwadratowego z jedną niewiadomą i wypisuje na standardowym wyjściu wszystkie rozwiązania rzeczywiste tego równania lub odpowiednią informację w przypadku braku rozwiązań.
    float a;
    float b;
    float c;
    float x1;
    float x2;
    printf("Podaj zmienne a,b i c\n");
    scanf_s("%f", &a);
    scanf_s("%f", &b);
    scanf_s("%f", &c);
    float delta = pow(b, 2) - 4 * a * c;
    if (delta < 0) {
        printf("brak rozwiazan");
    }
    else if (delta == 0) {
        x1 = -b / (2 * a);
        printf("Tylko jedno rozwiazanie: %f", x1);
    }
    else {
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);
        printf("x1: %f", x1);
        printf("x2: %f", x2);
    }
    //zad8 Napisz program, który w zależności od wyboru użytkownika wczytuje ze standardowego wejścia wymiary: kwadratu, prostokąta lub trójkąta i wypisuje na standardowym wyjściu pole figury o wczytanych wymiarach.
    printf("Jaka to figura?\nJesli to kwadrat podaj k\nJesli to prostokat podaj p\nJesli to trojkat podaj t\n");
    char x;//od znakow
    char kwadrat = 'k';
    char trojkat = 't';
    char prostokat = 'p';
    scanf_s("%c", &x);
    if (x == kwadrat) {
        printf("Podaj powtarzajacy sie wymiar \n");
        float a;
        scanf_s("%f", &a);
        float Wynik = pow(a, 2);
        printf("Pole kwadratu %f\n", Wynik);
    }
    else if (x == prostokat) {
        printf("Podaj dwa powtarzajace sie wymiary \n");
        float a;
        float b;
        scanf_s("%f", &a);
        scanf_s("%f", &b);
        float Wynik = (a * b);
        printf("Pole trojkata %f\n", Wynik);
    }
    else if (x == trojkat) {
        printf("Podaj podstawe i wysokosc \n");
        float a;
        float h;
        scanf_s("%f", &a);
        scanf_s("%f", &h);
        float Wynik = ((a * h) / 2);
        printf("Pole trojkata %f\n", Wynik);
    }
    else {
        printf("Nieprawidlowa opcja");
    }
    //zad9 Napisz program kalkulator, który wykonuje wybraną przez użytkownika operacją arytmetyczną na dwóch wczytanych liczbach. Program powinien wczytywać dane ze standardowego wejścia i wypisywać wynik na standardowym wyjściu.
    int x;
    float a;
    float b;
    printf("Co chcesz zrobic? 1 dodawanie, 2 odejmowanie a-b, 3 odejmowanie b-a, 4 mnozenie, 5 dzielenie a/b, 6 dzielenie b/a\n");
    scanf_s("%d", &x);
    printf("Podaj liczbe a ");
    scanf_s("%f", &a);
    printf("Podaj liczbe b ");
    scanf_s("%f", &b);
    if (x == 1) {
        printf("Wynik: %f", a + b);
    }
    else if (x == 2) {
        printf("Wynik: %f", a - b);
    }
    else if (x == 3) {
        printf("Wynik: %f", b - a);
    }
    else if (x == 4) {
        printf("Wynik: %f", a * b);
    }
    else if (x == 5) {
        printf("Wynik: %f", a / b);
    }
    else if (x == 6) {
        printf("Wynik: %f", b / a);
    }
    else {
        printf("Nieprawidlowa opcja");
    }
}

    //Cw3 10.11 ->17 zad5 i zad11
void main()
{   
    //zad1 Napisz program wczytujący ze standardowego wejścia dwie dodatnie liczby całkowite n i m, i wypisujący w kolejnych wierszach na standardowym wyjściu wszystkie dodatnie wielokrotności n mniejsze od m.
    printf("Podaj dwie dodatnie liczby calkowite\n");
    int n;
    scanf_s("%d", &n);
    int m;
    scanf_s("%d", &m);
    for (n > 0; m > 0; n < m) {
        int Wynik = pow(n, 2);
        printf("Dodatnie wielokrotnosci n mniejsze od m to %d\n", Wynik);
        return 0;
    }
    if (n < 0) {
        printf("Nieprawidlowa opcja");
        return 0;
    }
    if (m < 0) {
        printf("Nieprawidlowa opcja");
        return 0;
    }
    if (n > m) {
        printf("Nieprawidlowa opcja");
        return 0;
    }
    //zad2 Napisz program wczytujący ze standardowego wejścia dwie dodatnie liczby całkowite n i m, i wypisujący na standardowym wyjściu m pierwszych wielokrotności liczby n.
    printf("Podaj dwie dodatnie liczby calkowite\n");
    int n;
    scanf_s("%d", &n);
    int m;
    scanf_s("%d", &m);
    for (n > 0; m > 0;) {
        int Wynik = pow(n, m);
        printf("M pierwszych wielokrotnosci liczby n to %d\n", Wynik);
        return 0;
    }
    //zad3 Napisz program wczytujący ze standardowego wejścia trzy dodatnie liczby całkowite n, m i k, i wypisujący w kolejnych wierszach wszystkie wielokrotności n większe od m i mniejsze od k.
    printf("Podaj trzy dodatnie liczby calkowite\nPierwsza wieksza od drugiej i mnijesza od ostatniej");
    int n;
    scanf_s("%d", &n);
    int m;
    scanf_s("%d", &m);
    int k;
    scanf_s("%d", &k);
    for (n > 0, m > 0, k > 0; n > m, n < k;) {
        int Wynik = pow(n, 2);
        printf("Wielokrotnosci n wieksze od m i mniejsze od k to %d\n", Wynik);
        return 0;
    }
    //zad4 Napisz program, który wczytuje ze standardowego wejścia nieujemną liczbę całkowitą n i wypisuje na standardowym wyjściu liczbę n!.
    printf("Podaj nieujemna liczbe calkowita ");
    int i, n;
    int silnia = 1;
    scanf_s("%d", &n);
    if (n < 0) { //jesli mniejsza lub rowna 0 to koniec programu
        printf("Podano liczbe <=0");
        return 0;
    }
    else if (n == 0) {
        printf("1");
    }
    else {
        for (i = 1; i <= n; i++) {
            silnia = silnia * i;
        }
        printf("%d", silnia);
    }






    //zad6 Napisz program, który wczytuje ze standardowego wejścia liczbę całkowitą n (n > 2) i wypisuje na standardowym wyjściu iloczyn liczb parzystych z zakresu od 2 do n(czyli 2 ∗ 4 ∗ . ..∗ n dla n parzystych i 2 ∗ 4 ∗ . ..∗(n − 1) w przeciwnym wypadku).
    printf("Podaj liczbe n wieksza od 2: ");
    int i;
    int n;
    int wynik = 1; //przy mnozeniu nie moze byc 0 bo wynik bedzie zawsze 0
    scanf_s("%d", &n);
    if (n <= 2) { //jesli liczba jest <= 2 koniec programu
        printf("Niewlasciwa liczba");
        return 0;
    }
    else {
        if (n % 2 == 0) { //jesli podana liczba jest parzysta
            for (i = 2; i <= n; i++) { //dzialanie 24...n
                if (i % 2 == 0) { //sprawdzenie czy liczba jest parzysta aby dodac do dzialania mnozenia
                    wynik = wynik * i;
                }
            }
        }
        else { //jesli liczba jest nieparzysta
            for (i = 2; i < n; i++) { //dzialanie 24...n-1
                if (i % 2 == 0) { //sprawdzenie czy liczba jest parzysta aby dodac do dzialania mnozenia
                    wynik = wynik * i;
                }
            }
        }
    }
    printf("Wynik: %d", wynik);
    return 0;
    //zad7 Napisz program, który wczytuje ze standardowego wejścia dwie liczby całkowite n i m(zakładamy, że n < m) i wypisuje na standardowym wyjściu liczbę n ∗ ... ∗ m.
    printf("Podaj dwie liczby calkowite\n");
    int i;
    int n;
    int m;
    int Wynik = 1;
    scanf_s("%d", &n);
    scanf_s("%d", &m);
    if (n >= m) {
        printf("Podano liczbe m<n");
        return 0;
    }
    else {
        for (i = n; i <= m; i++) {
            Wynik = Wynik * i;
            printf("\n%d", Wynik);
        }
        printf("\nKoncowy wynik: %d", Wynik);
    }
    return 0;
    //zad8 Napisz program, który wczytuje ze standardowego wejścia nieujemną liczbę całkowitą n i wypisuje na standardowym wyjściu element ciągu Fibonacciego o indeksie n.
    printf("Podaj nieujemna liczbe calkowita\n");
    int i;
    int n;
    scanf_s("%d", &n);
    int p = 0;
    int d = 1;
    int Wynik = p + d;
    ///printf("Ciag Fibonacciego to %d, %d ", p, d);
    for (i = 3; i <= n; ++i) { //3, bo dwie pierwsze liczby sa podane (0 i 1)
        ///printf("%d ", Wynik);
        p = d;
        d = Wynik;
        Wynik = p + d;
    }
    printf("Liczba o indeksie n to %d ", Wynik);
    return 0;
    //zad9 Napisz program, który wczytuje ze standardowego wejścia dodatnie liczby całkowite n i m, i wypisuje na standardowym wyjściu największy wspólny dzielnik tych liczb.
    printf("Podaj dwie dodatnie liczby calkowite\n");
    int n;
    int m;
    int i;
    int nwd; //najwiekszy wspolny dzielnik
    scanf_s("%d", &n);
    scanf_s("%d", &m);
    for (i = 1; i <= n && i <= m; ++i)
    {
        if (n % i == 0 && m % i == 0) //% "modulo" reszta z dzielenia np. n przez i oraz && to i
            nwd = i;
    }
    printf("Najwiekszy wspolny dzielnik z %d i %d to %d", n, m, nwd);
    return 0;
    //zad10 Napisz program, który wczytuje ze standardowego wejścia nieujemną liczbę n i wypisuje na standardowym wyjściu wartość ⌊√n⌋(wartość √n zaokrągloną w dół do najbliższej wartości całkowitoliczbowej).Program napisz bez użycia funkcji z biblioteki matematycznej.
    printf("Podaj nieujemna liczbe\n");
    int n;
    int wynik;
    scanf_s("%d", &n);
    while (n > 1) {
        wynik = sqrt(n);
        printf("Pierwiastek z wpisanej liczby to %d", wynik);
        return 0;
    }






    //zad12 Napisz program, który wczytuje ze standardowego wejścia dodatnią liczbę n i wypisuje na standardowym wyjściu sumę wszystkich liczb mniejszych od n, względnie pierwszych z n.
    printf("Podaj dodatnia liczbe calkowita\n");
    int n;
    int i = 1;
    int wynik;
    scanf_s("%d", &n);
    for (i <= n; ++i;) {
        wynik = (n - i) * n;
        printf("Suma wszystkich liczb mniejszych od podanej liczby to %d", wynik);
        return 0;
    }
    //zad13 Napisz program, który wczytuje ze standardowego wejścia nieujemną liczbę całkowitą n i wypisuje na standardowym wyjściu wartość 0!+ 1!+ . . . + n!.
    printf("Podaj liczbe wieksza od zera ");
    int i;
    int n;
    int wynik = 0;
    int silnia = 1;
    scanf_s("%d", &n);
    if (n < 0) { //jesli podana liczba mniejsza od 0 koniec programu
        printf("Niewlasciwa liczba");
        return 0;
    }
    else {
        for (i = 1; i <= n; i++) {
            silnia = silnia * i;
            ///silnia *= i;
            wynik = wynik + silnia;
            ///wynik += silnia;
        }
    }
    wynik = wynik + 1; //do wyniku dodawane jest zawsze 1 bo dodajemy silnie kolejnych liczb, petla for nie uwzglednia silni z 0 ktora rowna sie 1
    //aby to obejsc do wyniku dodaje sie +1
    printf("Wynik: %d", wynik);
    return 0;
    //zad14 Napisz program, który wczytuje ze standardowego wejścia liczbę n i wypisuje na standardowym wyjściu wszystkie trojki pitagorejskie (tj.trojki liczb całkowitych a, b, c takich, że a2 + b2 = c2), składające się z liczb mniejszych od n.
    int n;
    scanf_s("%d", &n);
    for (int a = 1; a < n; ++a) {
        for (int b = a + 1; b < n; ++b) {
            int c = sqrt(a * a + b * b);
            if (c * c == a * a + b * b && c < n) {
                printf("%d, %d, %d\n", a, b, c);
            }
        }
    }
    return 0;
}

    //Cw4 17.11 ->24
    //zad1 Napisz  program,  który  wczytuje  ze  standardowego  wejścia  liczbę  całkowitą  n  i  wypisuje  na  standardowe wyjście wartość bezwzględną z n. Do rozwiązania zadania nie używaj funkcji bibliotecznych za wyjątkiem operacji  wejścia/wyjścia.  W  programie  użyj  samodzielnie  zaimplementowanej  funkcji  liczącej  wartośćbezwzględną. 
    int n;
    int i;
    void Bez() {
        printf("Podaj liczbe calkowita\n");
    }
    int main() {
        Bez();
        scanf_s("%d", &n);
        if (n < 0) {
            printf("Wartosc bezwzgledna z %d\n", abs(n));
        }
    if (n >= 0) {
        for (i = 1; i <= i; ++i) {
            printf("Wartosc bezwzgledna z %d\n", n);
            return 0;
        }
    }
    return 0;
    }
    //zad2 Napisz program, który wczytuje ze standardowego wejścia nieujemną liczbę całkowitą n i wypisuje na standardowym wyjściu liczbę n!.W programie użyj samodzielnie zaimplementowanej funkcji liczącej wartość silni.
    int n;
    int i;
    int s = 1;
    void silnia() {
        printf("Podaj nieujemna liczbe calkowita\n");
        scanf_s("%d", &n);
    }
    int main() {
        silnia();
        if (n <= 0) { //jesli mniejsza lub rowna 0 to koniec programu
            printf("Podano liczbe <=0");
        }
        else if (n == 0) {
            printf("1");
        }
        else {
            for (i = 1; i <= n; i++) {
                s = s * i;
                printf("%d", silnia);
            }
        }
        return 0;
    }
    //zad 20 Napisz rekurencyjną funkcję, która dla otrzymanej w argumencie nieujemnej całkowitej liczby n zwraca jako wartość n!.
    int Sil(int n) { //liczy funkcje
        if (n < 2) //zwracanie n<2 => 1
            return 1;
        return n * Sil(n - 1); //liczenie n>=2 => n*(n-1)!
    }
    int main()
    {
        printf("Podaj nieujemne liczby calkowite\n");//
        int n = 3;
        int su = 0;
        su = Sil(n);
    }
    //zad3 Napisz program, który wczytuje ze standardowego wejścia nieujemną liczbę całkowitą n (n > 2) i wypisuje na standardowym wyjściu największą liczbę k taką, że k dzieli n i k < n.Algorytm wyszukiwania liczby k spełniającej powyższe warunki umieść w oddzielnej funkcji.
    int n;
    int k;
    void function(int n, int k) {
        printf("Podaj nieujemne liczby calkowite, wieksza od 2\n");
        scanf_s("%d", &n);
        scanf_s("%d", &k);
    }
    int main()
    {
        function(n, k);
        scanf_s("%d", &k);
        if (n < k) {
            int wynik = (k / n);
            printf("%d\n", wynik);
        }
        return 0;
    }
    //zad4 Napisz funkcję, która dostaje jako argument nieujemną liczbę całkowitą n i zwraca jako wartość liczbę 2^n.	
    int n;
    int wynik;
    int function() {
        printf("Podaj nieujemna liczbe calkowita\n");
        scanf_s("%d", &n);
        return n;
    }
    int main()
    {
        function();
        wynik = pow(2, n);
        printf("Wynik to %d", wynik);
        return 0;
    }
    //zad5 Napisz funkcję, która dostaje jako argument liczbę całkowitą n i zwraca jako wartość liczbę 2^n.
    int n;
    float wynik;
    int function() {
        printf("Podaj liczbe calkowita\n");
        scanf_s("%d", &n);
        return n;
    }
    int main()
    {
        function();
        if (n > 0) {
            wynik = pow(2, n);
        }
        else {
            wynik = pow(2, n);
        }
        if (n == 0) {
            wynik = 1;
        }
        printf("Wynik to %f", wynik);
        return 0;
    }
    //zad6 Napisz funkcję, która dostaje jako argumenty nieujemne liczby całkowite n i m, z których co najmniej jedna jest rożna od zera i zwraca jako wartość n^m.
    int n;
    int m;
    float wynik;
    int function() {
        printf("Podaj nieujemne liczby calkowite\n");
        scanf_s("%d", &n);
        scanf_s("%d", &m);
        return n, m;
    }
    int main()
    {
        function();
        if (n > 0) {
            wynik = pow(n, m);
            printf("Wynik to %f", wynik);
        }
        else if (m > 0) {
            wynik = pow(n, m);
            printf("Wynik to %f", wynik);
        }
        else if (n < 0, m < 0) {
            printf("Obie podane liczby sa ujemne");
        }
        return 0;
    }
    //zad7 Napisz funkcję, która dostaje jako argumenty liczby całkowite n i m, z których co najmniej jedna jest rożna od zera i zwraca jako wartość n^m.
    int n;
    int m;
    float wynik;
    int function() {
        printf("Podaj liczby calkowite\n");
        scanf_s("%d", &n);
        scanf_s("%d", &m);
        return n, m;
    }
    int main()
    {
        function();
        if (n > 0, m <= 0) {
            wynik = pow(n, m);
            printf("Wynik to %f", wynik);
        }
        else if (m > 0, n <= 0) {
            wynik = pow(n, m);
            printf("Wynik to %f", wynik);
        }
        else if (n < 0, m < 0) {
            printf("Obie podane liczby sa ujemne");
        }
        return 0;
    }
    //zad8 Napisz funkcję, która dostaje jako argumenty liczbę dodatnią n i zwraca jako wartość ⌊√n⌋. Rozwiąż zadanie nie wykorzystując funkcji bibliotecznych.
    float n;
    float wynik;
    int function() {
        printf("Podaj dodatnia liczbe\n");
        scanf_s("%f", &n);
        return n;
    }
    int main()
    {
        function();
        if (n > 0) {
            wynik = sqrt(n);
            printf("Wynik to %f", wynik);
        }
        return 0;
    }
    //zad9 Napisz funkcję, która dostaje jako argumenty liczbę całkowitą m (m > 1) oraz nieujemną liczbę n i zwraca jako wartość [^m√n].Rozwiąż zadanie nie wykorzystując funkcji bibliotecznych.
    float m;
    int n;
    float wynik;
    int function() {
        printf("Podaj dodatnia liczbe\n");
        scanf_s("%f", &m);
        scanf_s("%d", &n);
        return n;
    }
    int main()
    {
        function();
        if (m > 1, n >= 0) {
            wynik = pow(n, 0.5 * log2(m)); //[^m√n]
            printf("Wynik to %f", wynik);
        }
        else if (n < 0, m < 0) {
            printf("Nie poprawny zapis");
        }
        return 0;
    }
    //zad10? Napisz program, który wczytuje ze standardowego wejścia nieujemną liczbę całkowitą n i wypisuje na standardowym wyjściu sumę liczb mniejszych od n i zarazem względnie pierwszych z n.Algorytm wyliczania sumy podziel na dwie funkcje.
    int n;
    int wynik;
    int i = 1;
    int function() {
        printf("Podaj nieujemna liczbe calkowita\n");
        scanf_s("%d", &n);
        return n;
    }
    int wini(for (i <= n; ++i;)) {
        wynik = (n - i) * n;
        return n;
    }
    int main()
    {
        function();
        wini();
        printf("Suma wszystkich liczb mniejszych od podanej liczby to %d", wynik);
        return 0;
    }
    //zad11 Napisz program, który wczytuje ze standardowego wejścia nieujemną liczbę całkowitą n i wypisuje na standardowym wyjściu następującą sumę _√0_ + _√1_ + . . . + ⌊√n⌋.Algorytm wyliczania sumy podziel na dwie funkcje.
    float m;
    int n;
    float wynik;
    int function() {
        printf("Podaj dodatnia liczbe\n");
        scanf_s("%f", &m);
        scanf_s("%d", &n);
        return n;
    }
    int main()
    {
        function();
        if (m > 1, n >= 0) {
            wynik = pow(n, 0.5 * log2(m)); //[^m√n]
            printf("Wynik to %f", wynik);
        }
    }
    //17. Napisz funkcję, która zlicza i wypisuje na standardowym wyjściu liczbę swoich wywołań.
    void zad17(int odliczanie) {
        odliczanie++;
        printf("Liczba wywolan to %d\n", odliczanie);
    }
    //20. Napisz rekurencyjną funkcję, która dla otrzymanej w argumencie nieujemnej całkowitej liczby n zwraca jako wartość n!.
    int Sil(int n) {
        if (n < 2)
            return 1;
        return n * Sil(n - 1);
    }
    int main() {
        int n = 1;
        int si = 0;
        si = Sil(n);
        return 0;
    }
    //23. Napisz rekurencyjną funkcję zwracającą dla otrzymanej w argumencie nieujemnej liczby całkowitej n wartość elementu ciągu Fibonacciego o indeksie n.
    int Fibonacci(int n) {
        if (n == 0 || n == 1) {
            return n;
        }
        else {
            return Fibonacci(n - 1) + Fibonacci(n - 2);
        }
    }
    //29. Napisz rekurencyjną funkcję, która dostaje jako argumenty dwie dodatnie liczby całkowite n i m, i zwraca jako wartość największy wspólny dzielnik tych liczb obliczony algorytmem Euklidesa.
    int zad29(int n, int m) {
        if (m == 0) {
            return n;
        }
        else {
            return zad29(m, n % m);
        }
    }

    //Cw5 1.12 -> 8 tablice
// zad1 Napisz funkcję, która otrzymuje dwa argumenty : nieujemną liczbę całkowitą n oraz n - elementową tablicę tab elementów typu int i :
//a.nadaje wartość zero wszystkim elementom tablicy tab,
    int main()
    {
        int a;
        int tab1[10000];
        int tab[10];
        void Test(int* ptab, int* psize)
        {
            int i;
            for (i = 0; i < psize; i++);
            tab[i] = 0;
        }
        int main() {
            Test(tab, 10);
            Test(tab1, 10000);
        }
    }


    //Cw6 8.12 ->15
    //zad1 Napisz funkcję otrzymującą jako argumenty wskaźniki do dwóch zmiennych typu int, która zwraca jako wartość mniejszą z liczb wskazywanych przez argumenty.
    int zad1(int* a, int* b)
    {
        if (a < b)
        {
            return a;
        }

        return b;
    }
    int main() {

    }
    //zad2 Napisz funkcję otrzymującą jako argumenty wskaźniki do dwóch zmiennych typu int, która zwraca jako wartość wskaźnik na zmienną przechowującą mniejszą z liczb wskazywanych przez argumenty.
    int* zad2(int* a, int* b)
    {
        if (a < b)
        {
            return a;
        }

        return b;
    }
    //zad1-test
    int main() {
        int a = 20;
        int b = 10;

        printf("%i \n", zad1(&a, &b));

        return 0;
    }
    //zad2-test
    int main() {
        int a = 20;
        int b = 10;

        printf("a = %i  @ %p \n", a, &a);
        printf("b = %i  @ %p \n", b, &b);

        printf("zadanie2 = %i @ %p \n", *zad2(&a, &b), zad2(&a, &b));

        return 0;
    }
    //zad3 Napisz funkcję otrzymującą jako argumenty wskaźniki do dwóchzmiennych typu int, która zamienia ze sobą wartości wskazywanych zmiennych.
    void zad3(int* a, int* b)
    {
        int tmp = *a;
        a = b;
        b = tmp;
    }
    //zad3-test
    int main() {
        int a = 20;
        int b = 10;

        printf("%i %i \n", a, b);
        zad3(&a, &b);
        printf("%i %i \n", a, b);

        return 0;
    }


    //wejsciowka nr 2 rozne grupy
//1
//1. Napisz funkcję otrzymującą jako argumenty wskaźniki do dwóch zmiennych typu int, która zamienia ze sobą wartości wskazywanych zmiennych.
    void Zadanie1(int* x, int* y) {
        int z;
        z = *x;
        *x = *y;
        *y = z;
    }
    int main() {
        int a = 5;
        int b = 2;
        Zadanie1(&a, &b);
        printf("Zadanie1: a=%d b=%d", a, b);
    }

    //2. Napisz funkcję, która dostaje jako argument ścieżkę dostępu do pliku tekstowego zawierającego liczby całkowite oddzielone białymi znakami i zwraca jako wartość sumę znajdujących się w pliku liczb.
    int suma(const char* sciezka) {
        int sum = 0;
        int liczba;
        FILE* plik;
        errno_t err = fopen_s(&plik, sciezka, "r");
        while (fscanf_s(plik, "%d", &liczba) == 1) { //tak dlugo jak skanowanie znajdzie jakas liczbe
            sum += liczba;
        }
        fclose(plik);
        return sum;
    }

    int main() {
        const char* plik = "plik.txt";
        int sum = suma(plik);
        printf("%d", sum);
        return 0;
    }
    //3. Zdefiniuj strukturę 'Trojkat' przechowującą długości boków trójkąta.Napisz funkcję, która otrzymuje jako argument zmienną typu struct 'Trojkat', i zwraca jako wartość obwód trójkąt przekazanego w argumencie.
    struct trojkat {
        float bokA;
        float bokB;
        float bokC;
    };

    float obwod(float A, float B, float C) {
        float obwod = A + B + C; //obliczanie obwodu
        return obwod;
    }
    int main() {
        // tworzenie struktury Trojkat1 na podstawie szablonu trojkat
        struct trojkat Trojkat1;

        //przypisanie wartosci do parametrow Trojkat1
        Trojkat1.bokA = 3;
        Trojkat1.bokB = 4.2;
        Trojkat1.bokC = 2.3;

        //wywołanie funkcji liczacej obwod z parametrami Trojkat1
        float sum = obwod(Trojkat1.bokA, Trojkat1.bokB, Trojkat1.bokC);
        printf("%f", sum);

        return 0;
    }

    //2
    //1. Napisz funkcję która dostaje jako argumenty dwa wskaźniki na tablice jednowymiarowe tego samego rozmiaru oraz dodatnią liczbę zawierającą ilość elementów w tablicy.Zadaniem funkcji jest zamiana wartości zapisanych w tablicach.
    void zamiana(int* arr1, int* arr2, int size) {
        int temp;
        for (int i = 0; i < size; i++) {
            temp = arr1[i];
            arr1[i] = arr2[i];
            arr2[i] = temp;
        }
    }


    int main() {
        int arr1[] = { 1, 2, 3, 4, 5 };
        int arr2[] = { 6, 7, 8, 9, 10 };
        int size = sizeof(arr1) / sizeof(arr1[0]); //Dzieląc rozmiar tablicy przez rozmiar jej jednego elementu, otrzymujemy liczbę elementów w tablicy.

        zamiana(arr1, arr2, size);

        for (int i = 0; i < size; i++) {
            printf("%d ", arr1[i]);
        }
        printf("\n");

        for (int i = 0; i < size; i++) {
            printf("%d ", arr2[i]);
        }

        return 0;
    }

    //2. Napisz funkcję, która dostaje jako argument liczbę całkowitą n i zwraca jako wartość liczbę 2 do potęgi n(2 ^ n).
    int Zad2(int n) {
        int wynik2 = 0;
        wynik2 = pow(2, n);
        return wynik2;
    }

    int main()
    {
        int n;
        scanf_s("%d", &n);
        int wynik22 = Zad2(n);
        printf("%d", wynik22);
        return 0;
    }

    //3. Zdefiniuj strukturę 'Punkt' pozwalającą na przechowywanie współrzędnych punktu w dwuwymiarowej przestrzeni kartezjańskiej.Zarezerwuj dynamicznie pamięć na tablicę 100 struktur 'Punkt' i zainicjalizuj wszytskie punkty wartościami początkowymi(dowolnymi).
    //struktura przechowujaca wspolrzedne x i y
    struct Punkt {
        float x;
        float y;
    };

    int main() {
        struct Punkt* punkty = (struct Punkt*)malloc(sizeof(struct Punkt) * 100); //deklaracja 100 struktur punkt i zarezerwowanie dla nich miejsca

        for (int i = 0; i < 100; i++) { //petla przypisujaca wartosci do wszystkich struktur 
            punkty[i].x = i;
            punkty[i].y = i;
        }

        free(punkty);
        return 0;
    }

    //3
    //1. Napisz funkcję otrzymującą jako argumenty wskaźniki do dwóch zmiennych typu int, która zwraca jako wartość wskaźnik na zmienną przechowującą mniejszą z liczb wskazanych przez argumenty
    int* min(int* a, int* b) {
        if (*a < *b) {
            return a;
        }
        else {
            return b;
        }
    }

    int main() {
        int x = 5;
        int y = 10;
        int* wynik = min(&x, &y);
        printf("%d", *wynik);
        return 0;
    }

    //2. Napisz funkcję, która dostaje jako argument dodatnią liczbę całkowitą n, rezerwuje w pamięci blok n zmiennych typu int i zwraca jako wartość wskaźnik do początku zarezerwowanego bloku pamięci
    int* rezerwacja(int n) {
        return (int*)malloc(sizeof(int) * n);
    }

    int main() {
        int n;
        scanf_s("%d", &n);
        int* block = rezerwacja(n);

        free(block);
        return 0;
    }

    //3.Zdefiniuj strukturę o nazwie "Test" przechowującą wartość typu int i float. Zarezerwuj dynamicznie pamięć na tablicę do przechowaywania 100 struktur, a następnie zwolnij zarezerwowany blok pamięci.
    struct Test {
        int x;
        float y;
    };

    int main() {
        struct Test* testy = (struct Test*)malloc(sizeof(struct Test) * 100); //deklaracja 100 struktur punkt i zarezerwowanie dla nich miejsca

        free(testy);
        return 0;
    }