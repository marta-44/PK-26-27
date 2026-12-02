#include <iostream>
#include <string>

using namespace std;

int ile_slow (string zdanie, int dl){
    int ile=1;
    for(int i=0; i<dl; i++){
        if(zdanie[i]==' ') ile ++;
    }
    return ile;
}

int main(){

    string zdanie;
    cout << "Tekst: ";
    getline(cin,zdanie);

    int dlugosc = zdanie.length();
    int ile = ile_slow(zdanie, dlugosc);
    cout <<"Liczba slow: " << ile;
    string odwrocone = "";
    int j=0; string slowo;
    for(int i=0; i<ile-1;i++){
        slowo="";
        while(zdanie[j]!=' '){
            slowo.append (1, zdanie[j]);
            j++;
        } j++;
        cout << slowo << endl;
    }
    slowo="";
    for(int k=j; j<dlugosc; k++){
        slowo.append(1, zdanie[k]);
    }
    cout << slowo;
    return 0;
}