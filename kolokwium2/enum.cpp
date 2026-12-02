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
    
    for(int j=0; j<n; j++){
        
        switch(w){
            case warunek::parzysta:
                if(tab[j]%2==0)
                cout << tab[j] << " ";
                break;
            case warunek::nieparzysta:
                if(tab[j]%2==1)
                cout << tab[j] << " ";
                break;
            case warunek::dodatnia:
                if(tab[j]>0)
                cout <<tab[j] <<" ";
                break;
            case warunek::ujemna:
                if(tab[j]<0)
                cout <<tab[j] <<" ";
                break;   
        }
    }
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
    
    wypisz(tab, n);
    cout <<endl <<"Parzyste: ";
    wypisz_warunkowo(tab, n, warunek::parzysta);

    cout << endl << "Nieparzyste: ";
    wypisz_warunkowo(tab,n, warunek::nieparzysta);

    cout <<endl <<"Dodatnie: ";
    wypisz_warunkowo(tab,n, warunek::dodatnia);

    cout << endl <<"Ujemne: ";
    wypisz_warunkowo(tab, n, warunek::ujemna);

    return 0;
}