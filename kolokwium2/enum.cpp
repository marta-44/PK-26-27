#include <iostream>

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

enum class warunek {
    parzysta,
    nieparzysta,
    dodatnia, 
    ujemna

};

void wypisz_warunkowo(int *tab, int n, warunek w){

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

    return 0;
}