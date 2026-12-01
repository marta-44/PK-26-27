#include <iostream>

using namespace std;

int **alokacja (int wiersze, int kolumny){

    int **macierz = new int * [wiersze];
    for (int i=0 ; i < wiersze ; i++){
        macierz[i] = new int [kolumny];
    }

    return macierz;
}

void wczytuj (int **macierz, int wiersze, int kolumny){

    for(int i=0; i<wiersze; i++){
        for(int j=0; j<kolumny; j++){
            cin >> macierz[i][j];
        }
        cout << endl;
    } 
    
}

void wypisz (int **macierz, int wiersze, int kolumny){
    cout << endl;
    for(int i=0; i<wiersze; i++){
        for(int j=0; j<kolumny; j++){
            cout << macierz[i][j] << " ";
        }
        cout << endl;
    } 

}

void maksima_kolumn (int **tab, int wiersze, int kolumny){
    int maksimum=0, k=0;
    cout << endl << "Maksimum kolumn: ";
    for(int i=0; i<kolumny; i++){
        //maksimum = tab[k][i]; k++;
        for(int j=0; j<wiersze; j++){
                if(tab[j][i]>maksimum) maksimum = tab[j][i];
        }
        cout << maksimum << " ";
        maksimum = 0;
    }

}

void suma_wierszy (int **macierz, int wiersze, int kolumny){
    int suma=0;
    for(int i=0; i < wiersze; i++){
        suma=0; cout << endl << "Suma wiersza " << i <<": ";
        for (int j=0; j<kolumny; j++){
            suma = suma + macierz[i][j];
        }
        cout << suma;
    }
}

void zad20 (int **macierz, int wiersze, int kolumny){
        int tab1[kolumny], tab2[kolumny];
    for (int i=0; i<wiersze/2; i++){
        for(int j=0; j<kolumny; j++){
            tab1[j] = macierz[i][j];
            tab2[j] = macierz[wiersze-i-1][j];
        }
        for(int k=0; k<kolumny; k++){
            macierz[i][k] = tab2[k];
            macierz[wiersze-i-1][k] = tab1[k];
        }

    }
    cout << endl << "Macierz obrócona o 90 stopni: ";
    wypisz (macierz, wiersze, kolumny);

}

void przypisanie (int **macierz, int **macierz2, int wiersze, int kolumny){
    for (int i=0; i<wiersze; i++){
        for(int j=0; j<kolumny; j++){
            macierz2[j][i] = macierz[i][j];
        }
    }
    wypisz (macierz2, kolumny, wiersze);
}

void zwalnianie_pamieci (int **macierz, int wiersze, int kolumny){

    for(int i=0; i<wiersze; i++){
        delete[] macierz[i];
    }
    delete[] macierz;
}

int main(){

    int wiersze, kolumny;

    cout << "Wiersze: ";
    cin >> wiersze;
    cout << endl << "Kolumny: ";
    cin >> kolumny;



    cout << "Macierz: " << endl;
    int **macierz = alokacja (wiersze, kolumny);

    wczytuj (macierz, wiersze, kolumny);

    wypisz (macierz, wiersze, kolumny);

    maksima_kolumn (macierz, wiersze, kolumny);

    suma_wierszy (macierz, wiersze, kolumny);

    zad20 (macierz, wiersze, kolumny);

    int **macierz2;
    macierz2 = alokacja (kolumny, wiersze);

    przypisanie (macierz, macierz2, wiersze, kolumny);

    zwalnianie_pamieci (macierz, wiersze, kolumny);

    return 0;
}