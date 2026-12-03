#include <iostream>
#include <cstdlib>

using namespace std;

int **mummy (int n){
    int **macierz = new int* [n];
    for (int i=0; i<n; i++){
        *(macierz + i) = new int [n];
    }
    return macierz;
}

void wpisanie (int **macierz, int n){

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> macierz[i][j];
            cout << " ";
        }
        cout << endl;
    }

}

int suma_przekatnej1 (int** macierz, int n){

    int licz=0, suma=0;
    for(int i=0; i<n; i++){
        suma = suma + macierz[i][i];
    }
    return suma;

}

int suma_przekatnej2 (int** macierz, int n){

    int licz=0, suma=0;
    for(int i=0; i<n; i++){
        suma = suma + macierz[n-i-1][i];
    }
    return suma;

}

int main(){

    srand(16);
    int n;
    cout << "N: ";
    cin >> n;
    
    int **macierz = mummy(n);

    wpisanie (macierz, n);

    int sumap1=0;
    sumap1 = suma_przekatnej1(macierz, n);

    
    cout << "Suma przekatnej 1: " << sumap1;

    int sumap2=0;
    sumap2 = suma_przekatnej2(macierz, n);
    cout << endl << "Suma przekatnej 2: " << sumap2;
   

    
    return 0;
}