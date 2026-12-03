#include <iostream>
#include <limits>

using namespace std;

void palindrom(int n){
    unsigned long long int m=n;
    int ile=0;
    while (m>0){
        m=m/10;
        ile++;

    }
    int tab[ile]; m=n;
    for(int i=ile-1; i>=0; i--){
        tab[i]=m%10;
        m=m/10;
    }

    int z=(ile-1)/2;
    if(ile%2!=0) z--;
    //for (int i=z; i>=0)
}

int main(){
    cout << "unsigned short: " << sizeof(unsigned short) << " " << numeric_limits<unsigned long long >::max() << " " <<numeric_limits<unsigned short>::min();
    int n = numeric_limits<unsigned short>::max();

    palindrom(n);
}