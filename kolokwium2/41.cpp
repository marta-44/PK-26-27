#include <iostream>
#include <cstdlib>

using namespace std;

int *alokacja (int n){

    int *tab = new int [n];

    return tab;

}

void randomowe (int *tab, int n){

    for(int i=0; i<n; i++){
        tab[i] = rand() % 50;
    }

}

void wypisz (int *tab, int n){
    cout << "Tablica: " << endl;
    for (int i=0; i<n; i++){
        cout << tab[i] << " ";
    }
}

void ile_pierwszych (int *tab, int n){
    int co=0, ilep=0, czy=0;;
    for(int i=0; i<n; i++){
        co=tab[i];
        czy=0;
        if(co==0 || co ==1) czy++;
        for(int j=2; j<co; j++){
            if(co%j==0) czy++;
        }
        if(czy==0) ilep++;
    }
    cout << "Ile pierwszych: " << ilep << endl;

}

int suma_rek (int *tab, int n, int *p, int m, int licz){

    if(licz == m) return *(tab + licz);
    else {
        return *(tab+licz) + suma_rek(tab, n, p, m, licz+1);
    }

}

int sumarek (int *p, int n){
    if(n == 0 ) return *(p+n);
    else {
        return *(p+n) + sumarek(p, n-1);
    }
}

void wypisz_od_konca (int *tab, int n){
    if ((tab) == (tab+n)) cout << *(tab+n) << " ";
    else {
        cout << *(tab + n) << " ";
        wypisz_od_konca(tab, n-1);
        
    }
}

int main() {
    int n;
    cout << "N: ";
    cin >> n;

    int *tab = alokacja (n);

    srand(7);

    randomowe (tab, n);

    wypisz(tab, n);

    ile_pierwszych(tab, n);

    int b;
    cout << endl << "P: ";
    cin >> b;

    int m;
    cout << endl << "M: ";
    cin >> m;
    
    int *p = tab+b-1;

    cout << p << " " << *p;
    int licz = 1;

    int suma = suma_rek (tab, n, p, m, licz);
    cout << endl << "Suma: " << suma << endl;

    suma =  sumarek(tab+b-1, m-1);
    cout << endl << "Sumarek: " << suma << endl;

    wypisz_od_konca(tab, n-1);

    return 0;
}