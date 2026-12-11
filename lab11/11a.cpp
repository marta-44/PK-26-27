#include <iostream>
#include <cmath>

using namespace std;

struct punkt {
    char nazwa;
    int x;
    int y;
    int z;
};
void wczytaj (punkt* tab, int n){
    for(int i=0; i<n; i++){
        cin >> tab[i].nazwa;
        cin >> tab[i].x;
        cin >> tab[i].y;
        cin >> tab[i].z;

    }
}

void wypisz (const punkt* tab, int n){
    for(int i=0; i<n; i++){
        cout << tab[i].nazwa << " " << tab[i].x << " " << tab[i].y << " " << tab[i].z << endl;
    }
}

float odleglosc (const punkt p1, const punkt p2){
    return 1;
}

int main(){

    int n;
    cout << "N: ";
    cin >> n;

    punkt* tab = new punkt [n];

    wczytaj (tab, n);

    wypisz (tab, n);

    float odl;

    for(int i=0; i<n-1; i++){
        for (int j=i+1; j<n; j++){
            odl = odleglosc(tab[i], tab[j]);
            cout << tab[i].nazwa << " - " << tab[j].nazwa << ": " << odl << endl;
        }
    }


    return 0;
}