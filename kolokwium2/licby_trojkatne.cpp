#include <iostream>

using namespace std;

void tablica_trojkatnych (int *tab,int *n, int liczba){
    int troj=0; int i=0;
    while (liczba >= troj){
        i++;
        troj = troj + i;
    }
    *n=i;
}
int* tabl ( int n){
    int troj = 0;
    int *tab = new int [n];
    for(int j=0; j<n ; j++){
        troj=troj+j;
        tab[j]=troj;
    }
    return tab;
}

void wypisz(int *tab,int n){
    
    for(int i=0;i<n; i++){
        cout << tab[i] << " ";
    }
}

bool czy_trojkata(int liczba, int* tab, int n){
    for(int i = n-1; i>=0; i--){
        if(tab[i]==liczba) {return true; break;}
    }
    return false;
}

int main(){

    int liczba;
    cout << "Liczba: ";
    cin >> liczba;

    int n = 50;
    int *tab;
    tablica_trojkatnych(tab, &n,liczba);
    tab = tabl (n);
    cout << endl << "Trojkatne: ";
    wypisz(tab, n);
    if (czy_trojkata(liczba, tab,n))cout << endl<< liczba <<"to liczba trojkatna :)";
    else cout << "Liczba nie jest trojkatna";
    return 0;
}