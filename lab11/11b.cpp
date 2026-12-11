#include <iostream>
#include <string>

using namespace std;

const int ilosc_osob = 10;

struct Osoba {
    string imie;
    string nazwisko;
    int wiek;
    float waga;
    string data_urodzenia;
};

void dodaj (Osoba *tab[]) {

    int i=0;
    while ((tab+i) != nullptr) i++;

    cin >> tab[i]->imie >> tab[i]->nazwisko >> tab[i]->waga >> tab[i]->data_urodzenia;

}

void usun(Osoba *tab[], int index){
    delete (tab+index) ;
    (tab + index) = nullptr;
}

void wypisz (Osoba *tab[]){
    
    int wiek=0; 
    string rokurstr;
    int rok = 2023, rokurint=0;

    for(int i=0; i<ilosc_osob; i++){
        rokurstr = tab[i]->data_urodzenia.substr(0, 4);
        stoi
    }
}


int main(){

    int wybor;
    cout << "Wybór: ";
    cin >> wybor;

//string rok_urodzenia = osoba.substr(0, 4);

//string to intiger - stoi, ascii to intiger - atoi

    

    Osoba* tab[ilosc_osob];

    for(int i=0; i<ilosc_osob; i++){
        tab[i] = nullptr;
    }

    int index_osoby;
    while (wybor != 0){
    if(wybor == 1) {
    
        dodaj (tab);

    }

    else if (wybor == 3){
        wypisz(tab);
    }

    cout << "Wybór: ";
    cin >> wybor;

    
    }

    return 0;
}