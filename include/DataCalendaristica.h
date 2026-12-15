
#ifndef DATA_CALENDARISTICA_H
#define DATA_CALENDARISTICA_H

#include <iostream>

class DataCalendaristica
{
private:

    // Atributele private ale clasei
    int zi;
    int luna;
    int an;

public:

    // Constructor implicit
    DataCalendaristica();

    // Constructor cu parametri
    DataCalendaristica(int zi, int luna, int an);

    // Verifica daca anul este bisect
    static bool esteAnBisect(int an);

    // Returneaza numarul de zile dintr-o luna
    static int zileInLuna(int luna, int an);

    // Verifica daca data calendaristica este valida
    bool esteValida() const;

    // Afiseaza data calendaristica intr-un format ales
    void afisare(int format = 1) const;

    // Calculeaza ziua urmatoare
    // Returneaza false daca data nu este valida
    // sau daca s-a atins limita maxima a calendarului
    bool ziUrmatoare(DataCalendaristica& rezultat) const;

    // Calculeaza ziua precedenta
    // Returneaza false daca data nu este valida
    // sau daca s-a atins limita minima a calendarului
    bool ziPrecedenta(DataCalendaristica& rezultat) const;

    // Calculeaza numarul de zile de la inceputul calendarului
    long long numarZile() const;

    // Calculeaza diferenta in zile dintre doua date
    bool diferentaZile(
        const DataCalendaristica& alta,
        long long& rezultat
    ) const;

    // Compara doua date calendaristice
    // rezultat = -1 daca prima data este anterioara
    // rezultat =  0 daca datele sunt egale
    // rezultat =  1 daca prima data este ulterioara
    bool compara(
        const DataCalendaristica& alta,
        int& rezultat
    ) const;

};

#endif
