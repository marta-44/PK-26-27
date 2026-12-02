#include <iostream>

using namespace std;

const char* miesiac(int nr){
    if(nr ==1) return"styczeń";
    if(nr == 2 ) return "luty";
    if(nr==12) return"grudzień";
    else return "nieprawidlowy nr";
}

int main(){
    int nr;
    cout <<"nr: ";
    cin>>nr;

    cout << " "<< miesiac(nr);
}