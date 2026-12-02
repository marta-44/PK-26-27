#include <iostream>

using namespace std;

int pali (unsigned long long int n){
    unsigned long long int m=n;
    int l=0, j=1;
    while (m>0){
        m = m/10;
        l++; j=j*10;
    }
    return l;
}

void drom (unsigned long long int n, int *tab, int l){
    
    int m=n; 
    for(int i=l-1; i>=0; i--){
        tab[i] = n % 10;
        n=n/10;
    }

    int z=(l-1)/2;
     if(l%2!=0) z--;
    int czy=0;
    unsigned long long int sprawdz=m-1, ilep=0;
   // cout << sprawdz << endl;
    while (sprawdz>0){
        sprawdz = sprawdz/10;
        ilep++; 
    }
    if(ilep<l){
        for(int i=1; i<=ilep; i++){
                tab[i]=9;
        }
        tab[0] = 0;
    }
    else {
    for(int j=z; j>=0; j--){
        if(czy==0){
         if(tab[j]<tab[l-j-1]) {
            tab[l-j-1] = tab[j];
            czy++;
         }
         else if(tab[j]>tab[l-j-1]){
            if(tab[j]!=0) tab[j]=tab[j]-1;
            else if(tab[j] ==0 ) tab[j] = 9;
            tab[l-j-1]=tab[j];
            czy++;
         }
         

        }
        else if(czy>0) tab[l-j-1]=tab[j];
    }}
    int tabl[1]={1};
    //return tab;
}



int main(){

    unsigned long long int n;
    cout << "N: ";
    cin >> n;
    int l = pali(n);  
    int *tab = new int [l];
     drom(n, tab, l);
    cout << "Palindrom: " ;
    for (int i=0; i<l; i++){
        if(i==0 && tab[i]==0) cout <<"";
        else
        cout << tab[i] <<" ";
    }

    
    return 0;
}