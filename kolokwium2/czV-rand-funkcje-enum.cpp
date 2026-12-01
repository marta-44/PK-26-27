#include <iostream>
#include <cstdlib>
#include <iomanip>

using namespace std;

int* stworz_tablice (int n, int zakres){
    int *tab = new int [n];
    for (int i=0; i<n; i++){
        tab[i] = rand() % zakres;
}
    return tab;
}

void wypisz (int *tab, int n){
    cout << "Tablica: " << endl;
    for(int i=0; i<n; i++){
        cout << tab[i] << " ";
    }
    cout << endl;
}

int suma (int *tab, int n){
    //cout << "Suma: ";
    int suma=0;
    for(int i=0; i<n; i++){
        suma = suma + tab[i];
    }
    return suma;
}

double srednia (int *tab, int n){
    //cout << "Średnia: " ;
    double srednial = 0;
    srednial = suma (tab, n);
    srednial = srednial/n;
    return srednial;
}

int ileparzystych (int *tab, int n){
    int ile=0;
    for (int i=0; i<n; i++){
        if(tab[i]%2==0) ile++;
    }
    return  ile;
}

int main (){

    int ziarno, n, zakres;
    cout << "Ziarno: ";
    cin >> ziarno;
    cout << endl << "N: ";
    cin >> n;
    cout << endl << "Zakres: ";
    cin >> zakres;
    srand(ziarno);
    int *tab = new int [n];
    tab = stworz_tablice (n, zakres);

    wypisz (tab, n);

    int sumaliczb = suma(tab, n);
    cout << endl << "Suma: " << sumaliczb;

    double srednial = srednia (tab, n);
    cout << endl << "srednia: " << setprecision(2) << srednial;

    cout << endl << "Ile parzystych: " << ileparzystych(tab, n);

    return 0;
}