#include <iostream>

using namespace std;

const char* miesiac(int nr){
    if(nr ==1) return"styczeń";
    if(nr == 2 ) return "luty";
    if(nr==12) return"grudzień";
    else return "nieprawidlowy nr";
}

const char* ocena(int n){
    const char *v;
    if(n==2) v="dopuszczajacy"; 
    else if(n==3) v= "dostateczny";
    else if(n==4) v="dobry";
    else if(n==5) v = "bardzo dobry";
    else v="blebleble";
    return v;
}

const char* tydz (int b){
    if(b==1) return "poniedzialek";
}

int main(){

    int t;
    cout << "dzien tygodnia: ";
    cin >>t ;
    int k;
    cout <<"przesuniecie: ";
    cin>>k;
    int b=t+k;
    if(b>7) b=b%7;
    const char* tyg = tydz(b);
    cout <<" " <<tyg <<endl;

    int nr;
    cout <<"nr: ";
    cin>>nr;

    cout << " "<< miesiac(nr);

    int n;
    cout << "ocena: ";
    cin >>n;
    const char *oc = ocena(n);
    cout << " " << oc;

}