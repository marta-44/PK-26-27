#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int ile_slow (string zdanie, int dl){
    int ile=1;
    for(int i=0; i<dl; i++){
        if(zdanie[i]==' ') ile ++;
    }
    return ile;
}

string odwroc(string slowo){
    int dl = slowo.length(),pom=0;
    string pomocy="";
    for (int i=dl-1;i>=0; i--){
        pomocy = pomocy + slowo[i];
        pom++;
    }
    return pomocy;
}

int ilemalych(string zdanie){
    int ile=0;
    for(int i=0; i<zdanie.length(); i++){
        if(islower(zdanie[i]) ) ile++;
    }
    return ile;
}

int ileduzych (string zdanie){
    int ile=0;
    for(int i=0;i<zdanie.length(); i++){
        if(isupper(zdanie[i])) ile++;
    }
    return ile;
}

int ilel(string zdanie){
    int ile=0; char z;
    for(int i =0;i<zdanie.length(); i++){
        z=zdanie[i];
        if(z > 47 && z < 58) ile++;
    }
    return ile;
}

int iles (string zdanie){
    int ile=0;
    for(int i=0;i<zdanie.length(); i++){
        if(isspace(zdanie[i])) ile++;
    }
    return ile;
}

string zamien (string zdanie){
    int d=zdanie.length();
    unsigned char z, a;
    for(int i=0; i<d-1;i++){
        z=zdanie[i];
        a=zdanie[i+1];
        if(z== 0xC5 && a == 0x82) zdanie[i+1]=0x81;
        if(z==0xC4 && a== 0x85) zdanie[i+1] = 0x84;
        if(z==0xC4 && a==0x87) zdanie[i+1] = 0x86;
    }
    return zdanie;
}

int main(){

    string zdanie, nowe="";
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
        nowe = nowe + odwroc (slowo) + " ";

    }
    slowo="";
    for(int k=j; k<dlugosc; k++){
        slowo.append(1, zdanie[k]);
    }
    cout << slowo;
    nowe = nowe + odwroc(slowo);
    cout <<"Odrocone: " << nowe;

    
    cout << "Małe litery ascii: " << ilemalych(zdanie);
    cout << endl << "Duze: " <<ileduzych(zdanie);
    cout << endl<< "Ile liczb: " <<ilel(zdanie);
    cout << endl << "ile spacji: " << iles(zdanie);


    string nowe1;

    nowe1 = zamien(zdanie);
    cout << endl << nowe1;

    return 0;
}