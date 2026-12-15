
#include <iostream>
#include <cassert>

#include "../include/DataCalendaristica.h"

using namespace std;

int main()
{
    cout << "====================================\n";
    cout << "       TESTE AUTOMATE\n";
    cout << "====================================\n";

    // Testarea anilor bisecti
    assert(DataCalendaristica::esteAnBisect(2024) == true);
    assert(DataCalendaristica::esteAnBisect(2020) == true);
    assert(DataCalendaristica::esteAnBisect(2000) == true);
    assert(DataCalendaristica::esteAnBisect(1900) == false);
    assert(DataCalendaristica::esteAnBisect(2023) == false);

    cout << "[OK] Testare ani bisecti\n";

    // Testarea numarului de zile din luni
    assert(DataCalendaristica::zileInLuna(1, 2024) == 31);
    assert(DataCalendaristica::zileInLuna(4, 2024) == 30);
    assert(DataCalendaristica::zileInLuna(2, 2024) == 29);
    assert(DataCalendaristica::zileInLuna(2, 2023) == 28);
    assert(DataCalendaristica::zileInLuna(13, 2024) == 0);

    cout << "[OK] Testare numar zile din luni\n";

    // Testarea validarii datelor
    assert(DataCalendaristica(29, 2, 2024).esteValida());
    assert(!DataCalendaristica(29, 2, 2023).esteValida());
    assert(!DataCalendaristica(31, 4, 2024).esteValida());
    assert(!DataCalendaristica(0, 5, 2024).esteValida());
    assert(!DataCalendaristica(10, 13, 2024).esteValida());
    assert(!DataCalendaristica(10, 5, 0).esteValida());
    assert(!DataCalendaristica(10, 5, 10000).esteValida());

    cout << "[OK] Testare validare date\n";

    // Testarea zilei urmatoare
    DataCalendaristica rezultat;

    DataCalendaristica data1(28, 2, 2024);

    assert(data1.ziUrmatoare(rezultat));
    assert(rezultat.compara(DataCalendaristica(29, 2, 2024), data1.zi) == false);

    int comparatie;

    assert(rezultat.compara(DataCalendaristica(29, 2, 2024), comparatie));
    assert(comparatie == 0);

    // Trecerea dintre luni
    DataCalendaristica data2(31, 1, 2024);

    assert(data2.ziUrmatoare(rezultat));
    assert(rezultat.compara(DataCalendaristica(1, 2, 2024), comparatie));
    assert(comparatie == 0);

    // Trecerea dintre ani
    DataCalendaristica data3(31, 12, 2024);

    assert(data3.ziUrmatoare(rezultat));
    assert(rezultat.compara(DataCalendaristica(1, 1, 2025), comparatie));
    assert(comparatie == 0);

    // Limita maxima
    DataCalendaristica dataMaxima(31, 12, 9999);
    assert(!dataMaxima.ziUrmatoare(rezultat));

    cout << "[OK] Testare zi urmatoare\n";

    // Testarea zilei precedente
    DataCalendaristica data4(1, 3, 2024);

    assert(data4.ziPrecedenta(rezultat));
    assert(rezultat.compara(DataCalendaristica(29, 2, 2024), comparatie));
    assert(comparatie == 0);

    // Trecerea dintre ani inapoi
    DataCalendaristica data5(1, 1, 2025);

    assert(data5.ziPrecedenta(rezultat));
    assert(rezultat.compara(DataCalendaristica(31, 12, 2024), comparatie));
    assert(comparatie == 0);

    // Limita minima
    DataCalendaristica dataMinima(1, 1, 1);
    assert(!dataMinima.ziPrecedenta(rezultat));

    cout << "[OK] Testare zi precedenta\n";

    // Testarea diferentei dintre doua date
    DataCalendaristica data6(1, 1, 2024);
    DataCalendaristica data7(3, 1, 2024);

    long long diferenta;

    assert(data6.diferentaZile(data7, diferenta));
    assert(diferenta == 2);

    DataCalendaristica data8(28, 2, 2024);
    DataCalendaristica data9(1, 3, 2024);

    assert(data8.diferentaZile(data9, diferenta));
    assert(diferenta == 2);

    cout << "[OK] Testare diferenta dintre date\n";

    // Testarea compararii datelor
    DataCalendaristica data10(10, 5, 2024);
    DataCalendaristica data11(11, 5, 2024);

    assert(data10.compara(data11, comparatie));
    assert(comparatie == -1);

    assert(data11.compara(data10, comparatie));
    assert(comparatie == 1);

    assert(data10.compara(data10, comparatie));
    assert(comparatie == 0);

    cout << "[OK] Testare comparare date\n";

    // Testarea operatiilor pentru date invalide
    DataCalendaristica dataInvalida(31, 2, 2024);

    assert(!dataInvalida.ziUrmatoare(rezultat));
    assert(!dataInvalida.ziPrecedenta(rezultat));
    assert(!dataInvalida.diferentaZile(data10, diferenta));
    assert(!dataInvalida.compara(data10, comparatie));

    cout << "[OK] Testare date invalide\n";

    cout << "\n====================================\n";
    cout << "TOATE TESTELE AU TRECUT CU SUCCES!\n";
    cout << "====================================\n";

    return 0;
}
