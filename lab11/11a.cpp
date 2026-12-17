#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

struct Punkt {
    char nazwa;
    int x, y, z;
};

void wczytaj(Punkt &p){
    cin >> p.nazwa >> p.x >> p.y >> p.z;
}

void wypisz (const Punkt &p){
    cout << p.nazwa <<" = [" << p.x << ", " <<p.y << ", " << p.z <<"]" <<endl;
}

float odleglosci (const Punkt* p1,const Punkt *p2){
    float xc = (p2->x) - (p1->x); xc=xc*xc;
    float yc = (p2->y) - (p1->y); yc=yc*yc;
    float zc = (p2->z) - (p1->z); zc=zc*zc;
    float suma = xc+yc+zc;
    suma=sqrt(suma);
    return suma;
}

int main(){

    int n;
    cout << "Ile: ";
    cin >> n;

    Punkt * tab = new Punkt [n];
    for (int i=0;i<n;i++){
        wczytaj (tab[i]);
    }
    cout<< "Punkty: "<<endl;
    for (int i=0;i<n; i++){
        wypisz(tab[i]);
    }
    float odleglosc=0;
    cout <<"Odległości: " <<endl;
    for(int i=0; i < n-1;i++){
        for(int j=i+1;j<n;j++){
            odleglosc = odleglosci ((tab+i), (tab+j));
            cout << tab[i].nazwa << " - " << tab[j].nazwa << ": " <<setprecision(4) << odleglosc << endl;
        }
    }

    return 0; ///pokauje 2 liczby po przecinku???czemu???


}