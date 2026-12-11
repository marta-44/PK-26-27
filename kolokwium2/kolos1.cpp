#include <iostream>

using namespace std;

int ile_maks(int *tab,int n){
    int teraz = *tab; int czy=0;
    
    int lewy = *(tab-1), prawy = *(tab+1);
    if(teraz>lewy && teraz>prawy) czy=1;

    if(n>=3){
        return czy+ile_maks(tab+1, n-1);
    }
    else return czy;

}

int main(){

    int n=10;
    int *tab = new int [n];
    cout << "T: ";
    for(int i=0; i<10; i++){
        cin >>tab[i];
    }
    //cout <<endl<< *(tab);
    
    int ile = ile_maks (tab+1, n);

    cout <<endl << "Ile: " << ile<<endl;
    return 0;
}