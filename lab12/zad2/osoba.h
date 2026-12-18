#ifndef OSOBA_H
#define OSOBA_H

#include "data.h"
#include <iostream>

using namespace std;

struct Osoba {
    string imie;
    string nazwisko;
    Data data_ur;
    Data data_sm;
};
void wypelnij(Osoba *osoba);
void wypisz(const Osoba* osoba);


#endif //PROGKOMP_OSOBA_H
