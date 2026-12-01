#include <iostream>

using namespace std;

int zamien (int *a, int *b){

    int c = *b;
    *b=*a;
    *a=c;

    return c;
}

void min_max (int *tab, int n, int *minimum, int *maksimum){

    for (int i = 0; i < n; i++){
        if (*minimum > *(tab+i)) *minimum = *(tab+i);
        if (*maksimum < *(tab+i)) *maksimum = *(tab+i);
    }

    cout << "Minimum: " << *minimum;
    cout << "Maksimum: " << *maksimum << endl;
}

void odwrocona_tab (int *tab, int n, int *poczatek, int *koniec){
    cout << endl << "Odwrocona: ";
    do{
        cout << *koniec << " ";
        --koniec;
    }while (koniec!=(poczatek-1));
}


void specjalne_pary(int *tab, int n){

    cout << endl << "Pary: ";

    for (int i=1; i<n; i++){
        if(*(tab+i-1)<*(tab+i)) cout << endl << *(tab+i-1) << " " << *(tab+i);
    }
}

void kopiuj (int *zrodlo, int *cel, int n){
    cout << endl << "Kopia: ";
    int i=0;
    while (i<n){
        *(cel + i) = *(zrodlo + i);
        i++;
    }
    i=0;
    while (i<n){
        cout << " " << *(cel + i);
        i++;
    }
}

int main(){

    int n;
    cout << "N: ";
    cin >> n;

    int *tab = new int [n];
    int *wskaznik = tab;
    
    for (int i=0; i<n; i++){
        cout << " ";
        cin >> *(tab + i);

    }
    for (int i=0; i<n; i++){
        cout << " " << *wskaznik;
        wskaznik++;

    }

    int a, b;
    //cout << "A: ";
    //cin >> a;
    //cout << endl << "B: ";
    //cin >> b;
    //int ble = zamien (&a , &b);
    //cout << "A: " << a << endl << "B: " << b << endl;

    int minimum = *tab, maksimum = *tab;
    min_max (tab, n, &minimum, &maksimum);

    int *poczatek = tab; int *koniec = (tab+n-1);
    odwrocona_tab (tab, n, poczatek, koniec);

    specjalne_pary (tab, n);

    int *kopia = new int [n];
    kopiuj (tab, kopia, n);


    return 0;
}