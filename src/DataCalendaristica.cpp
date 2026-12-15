
#include "DataCalendaristica.h"

#include <iomanip>
#include <cstdlib>

using namespace std;

// Constructor implicit
DataCalendaristica::DataCalendaristica()
{
    zi = 1;
    luna = 1;
    an = 1900;
}

// Constructor cu parametri
DataCalendaristica::DataCalendaristica(int zi, int luna, int an)
{
    this->zi = zi;
    this->luna = luna;
    this->an = an;
}

// Verifica daca anul este bisect
bool DataCalendaristica::esteAnBisect(int an)
{
    return (an % 400 == 0) ||
           (an % 4 == 0 && an % 100 != 0);
}

// Returneaza numarul de zile dintr-o luna
int DataCalendaristica::zileInLuna(int luna, int an)
{
    switch (luna)
    {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            return 31;

        case 4:
        case 6:
        case 9:
        case 11:
            return 30;

        case 2:
            return esteAnBisect(an) ? 29 : 28;

        default:
            return 0;
    }
}

// Verifica daca data este valida
bool DataCalendaristica::esteValida() const
{
    // Verificarea anului
    if (an < 1 || an > 9999)
        return false;

    // Verificarea lunii
    if (luna < 1 || luna > 12)
        return false;

    // Verificarea zilei
    if (zi < 1 || zi > zileInLuna(luna, an))
        return false;

    return true;
}

// Afiseaza data calendaristica
void DataCalendaristica::afisare(int format) const
{
    if (!esteValida())
    {
        cout << "Eroare: Data calendaristica nu este valida!"
             << endl;
        return;
    }

    cout << setfill('0');

    switch (format)
    {
        // Format ZZ/LL/AAAA
        case 1:
            cout << setw(2) << zi << "/"
                 << setw(2) << luna << "/"
                 << setw(4) << an;
            break;

        // Format LL/ZZ/AAAA
        case 2:
            cout << setw(2) << luna << "/"
                 << setw(2) << zi << "/"
                 << setw(4) << an;
            break;

        // Format AAAA/LL/ZZ
        case 3:
            cout << setw(4) << an << "/"
                 << setw(2) << luna << "/"
                 << setw(2) << zi;
            break;

        default:
            cout << "Eroare: Format invalid!";
    }

    cout << setfill(' ') << endl;
}

// Calculeaza ziua urmatoare
bool DataCalendaristica::ziUrmatoare(
    DataCalendaristica& rezultat) const
{
    if (!esteValida())
        return false;

    // Nu putem depasi anul 9999
    if (zi == 31 && luna == 12 && an == 9999)
        return false;

    rezultat = *this;

    rezultat.zi++;

    // Verifica daca trebuie schimbata luna
    if (rezultat.zi > zileInLuna(rezultat.luna, rezultat.an))
    {
        rezultat.zi = 1;
        rezultat.luna++;

        // Verifica daca trebuie schimbat anul
        if (rezultat.luna > 12)
        {
            rezultat.luna = 1;
            rezultat.an++;
        }
    }

    return true;
}

// Calculeaza ziua precedenta
bool DataCalendaristica::ziPrecedenta(
    DataCalendaristica& rezultat) const
{
    if (!esteValida())
        return false;

    // Nu putem depasi limita minima a calendarului
    if (zi == 1 && luna == 1 && an == 1)
        return false;

    rezultat = *this;

    rezultat.zi--;

    // Verifica daca trebuie schimbata luna
    if (rezultat.zi < 1)
    {
        rezultat.luna--;

        // Verifica daca trebuie schimbat anul
        if (rezultat.luna < 1)
        {
            rezultat.luna = 12;
            rezultat.an--;
        }

        // Stabileste ultima zi a lunii precedente
        rezultat.zi = zileInLuna(rezultat.luna, rezultat.an);
    }

    return true;
}

// Calculeaza numarul total de zile de la 01/01/0001
long long DataCalendaristica::numarZile() const
{
    if (!esteValida())
        return -1;

    // Calculeaza zilele din anii anteriori
    long long aniAnteriori = an - 1;

    long long totalZile =
        365LL * aniAnteriori +
        aniAnteriori / 4 -
        aniAnteriori / 100 +
        aniAnteriori / 400;

    // Adauga zilele lunilor anterioare
    for (int i = 1; i < luna; i++)
    {
        totalZile += zileInLuna(i, an);
    }

    // Adauga zilele lunii curente
    totalZile += zi;

    return totalZile;
}

// Calculeaza diferenta dintre doua date
bool DataCalendaristica::diferentaZile(
    const DataCalendaristica& alta,
    long long& rezultat) const
{
    if (!esteValida() || !alta.esteValida())
        return false;

    rezultat = llabs(numarZile() - alta.numarZile());

    return true;
}

// Compara doua date calendaristice
bool DataCalendaristica::compara(
    const DataCalendaristica& alta,
    int& rezultat) const
{
    if (!esteValida() || !alta.esteValida())
        return false;

    long long primaData = numarZile();
    long long aDouaData = alta.numarZile();

    if (primaData < aDouaData)
        rezultat = -1;

    else if (primaData > aDouaData)
        rezultat = 1;

    else
        rezultat = 0;

    return true;
}
