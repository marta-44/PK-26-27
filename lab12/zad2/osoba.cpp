
#include "osoba.h"
#include <iostream>
#include <iomanip>
using namespace std;

void wypisz(const Osoba* osoba)
{
    cout << osoba -> imie << " " << osoba -> nazwisko << " - *" << osoba -> data_ur.rok << "." << setfill('0') << setw(2) << osoba -> data_ur.miesiac << "." << setfill('0') << setw(2) << osoba -> data_ur.dzien
     << " +" << osoba -> data_sm.rok << "." << setfill('0') << setw(2) << osoba -> data_sm.miesiac << "." << setfill('0') << setw(2) << osoba -> data_sm.dzien << endl;
}

void wypelnij(Osoba *osoba)
{
    char znak;
    cout << "Imię: ";
    cin >> osoba -> imie;
    cout << endl << "Nazwisko: ";
    cin >> osoba -> nazwisko;
    cout << endl << "Data urodzenia: ";
    cin >> osoba -> data_ur.rok >> znak >> osoba -> data_ur.miesiac >> znak >> osoba -> data_ur.dzien;
    cout << endl << "Data śmierci: ";
    cin >> osoba -> data_sm.rok >> znak >> osoba -> data_sm.miesiac >> znak >> osoba -> data_sm.dzien;
    cout << endl;
}