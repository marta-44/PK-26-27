#include <iostream>

using namespace std;

int suma_cyfr(int a){

    int suma=0;
    while(a>0){
        suma = suma + (a%10);
        a = a/10;
    } 
    return suma;


}

int liczba_wystapien(int a, int cyfra){

    int liczwyst=0;
    while(a>0){
        if((a%10) == cyfra ) liczwyst++;;
        a = a/10;
    } 
    return liczwyst;


}

double nwd(double a, double b){

    while(a!=b){
        if(a<b) b=b-a;
        if(a>b) a=a-b;

    }

    return a;



}

double suma_rek (double a, double sumar){

    
    if(a == 1) return 1;
    else {sumar = a + suma_rek(a-1, sumar);
        return sumar;
    }

}

long long potega_rek (int a, int pot){

    if(pot==1) return a;
    else {
        pot--;
        a=a*potega_rek(a, pot);
    }



}

int suma_cyfr_rek(int a){

    if(a<10) return a;
    else {
        return (a%10) + suma_cyfr_rek(a/10);
    }


}

void odwroc (int a){
    if(a<10) cout << a;
    else {cout << a%10; odwroc(a/10);}
}

void wypisz_system (unsigned int n, int podst){

    if(n<podst) cout << n%podst;
    else {
        wypisz_system((n/podst), podst);
        cout << n % podst;
    }

}

int maksimum(int *tab, int m){
    
    if(m==1) return tab[m];

    int maks_reszty = maksimum (tab, m-1);

    if(tab[m-1]>maks_reszty)
    return tab[m-1];
    else return maks_reszty;
}

int szukaj (int *tab, int lewy, int prawy, int szukana){
    if(lewy > prawy ) return -1;
     if(tab[((prawy+lewy)/2)]==szukana){ return ((prawy+lewy)/2); }
    if(tab[((prawy+lewy)/2)]>szukana) {return szukaj(tab, lewy, ((prawy+lewy)/2)-1, szukana); }
    else if (tab[((prawy+lewy)/2)]<szukana) {return szukaj(tab, ((prawy+lewy)/2)+1, prawy, szukana); }
    

}


int main(){

    double liczba;
    cout << "Liczba: ";
    cin >> liczba;

    cout << endl << "suma cyfr: " << suma_cyfr(liczba);

   // double cyfra;
   // cout << endl << "Cyfra: ";
   // cin >> cyfra;

    //cout << "liczba wystapień: " << liczba_wystapien(liczba, cyfra);

    //cout << "NWD: " << nwd(liczba, cyfra);

    double sumar=0;
    long long zpotegowane=1;

    //int pot;
    //cout << "do ktorej potegi: ";
    //cin >> pot;

    //cout << "Suma rekurencyjnie liczby: " << suma_rek(liczba, sumar);

    //cout << endl << "Potega rekurencyjnie: " << potega_rek(liczba, pot);

    //cout << endl << "suma cyfr rekurencyjnie: " << suma_cyfr_rek(liczba);

    //cout << endl << "liczba, odwrotnie, rek: "; odwroc(liczba);

    unsigned int n;
    //cout << endl << "N: ";
    //cin >> n;
    int podstawa;
    //cout << endl << "Podstawa: ";
    //cin >> podstawa;

    //cout << endl << "N w systemie liczbowym podstawy: ";
    //wypisz_system (n, podstawa);

    int tab[4];
    cout << "Tablica: ";
    for(int i=0; i<5; i++){
        cin >> tab[i];
    }

    int m=5;

    cout << "Maksimum: " << maksimum (tab, m);

    int szukana;
    cout << endl << "Szukana: ";
    cin >> szukana;
    int lewy = 0;
    int prawy = 4;

    cout << "Indeks: " << szukaj(tab, lewy, prawy, szukana);

    return 0;
}