
#include <iostream>
#include <limits>
#include <string>

#include "DataCalendaristica.h"

using namespace std;

// Citeste un numar intreg si gestioneaza introducerea gresita
bool citesteNumar(const string& mesaj, int& valoare)
{
    while (true)
    {
        cout << mesaj;

        if (cin >> valoare)
        {
            // Verifica daca dupa numar exista caractere invalide
            char caracter;

            if (cin.get(caracter))
            {
                if (caracter != '\n' && caracter != ' ' && caracter != '\t')
                {
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');

                    cout << "Eroare: Introduceti doar numere!\n";
                    continue;
                }

                if (caracter != '\n')
                {
                    cin.putback(caracter);
                }
            }

            return true;
        }

        if (cin.eof())
            return false;

        // Curata starea fluxului de intrare
        cin.clear();

        // Elimina caracterele introduse gresit
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Eroare: Valoare invalida! Incercati din nou.\n";
    }
}

// Citeste o data calendaristica
bool citesteData(DataCalendaristica& data)
{
    int zi, luna, an;

    if (!citesteNumar("Introduceti ziua: ", zi))
        return false;

    if (!citesteNumar("Introduceti luna: ", luna))
        return false;

    if (!citesteNumar("Introduceti anul: ", an))
        return false;

    data = DataCalendaristica(zi, luna, an);

    if (!data.esteValida())
    {
        cout << "Eroare: Data introdusa nu este valida!\n";
        return false;
    }

    return true;
}

int main()
{
    DataCalendaristica data;
    DataCalendaristica data2;
    DataCalendaristica rezultat;

    int optiune;
    int format;
    int comparatie;

    long long diferenta;

    bool dataIntrodusa = false;

    do
    {
        cout << "\n========================================\n";
        cout << "       GESTIONARE DATE CALENDARISTICE\n";
        cout << "========================================\n";

        cout << "1. Introducere data\n";
        cout << "2. Afisare data\n";
        cout << "3. Validare data\n";
        cout << "4. Calculare zi urmatoare\n";
        cout << "5. Calculare zi precedenta\n";
        cout << "6. Afisare in alt format\n";
        cout << "7. Comparare doua date\n";
        cout << "8. Diferenta dintre doua date\n";
        cout << "0. Iesire\n";

        cout << "========================================\n";

        if (!citesteNumar("Alegeti o optiune: ", optiune))
            break;

        switch (optiune)
        {
            case 1:

                if (citesteData(data))
                {
                    dataIntrodusa = true;
                    cout << "Data a fost introdusa cu succes!\n";
                }
                else
                {
                    if (cin.eof())
                        return 0;

                    cout << "Incercati sa introduceti din nou data.\n";
                }

                break;

            case 2:

                if (!dataIntrodusa)
                {
                    cout << "Introduceti mai intai o data!\n";
                    break;
                }

                cout << "Data curenta: ";
                data.afisare();

                break;

            case 3:

                if (!dataIntrodusa)
                {
                    cout << "Nu exista nicio data introdusa!\n";
                    break;
                }

                if (data.esteValida())
                    cout << "Data este valida!\n";
                else
                    cout << "Data nu este valida!\n";

                break;

            case 4:

                if (!dataIntrodusa)
                {
                    cout << "Introduceti mai intai o data!\n";
                    break;
                }

                if (data.ziUrmatoare(rezultat))
                {
                    cout << "Ziua urmatoare: ";
                    rezultat.afisare();
                }
                else
                {
                    cout << "Nu se poate calcula ziua urmatoare!\n";
                }

                break;

            case 5:

                if (!dataIntrodusa)
                {
                    cout << "Introduceti mai intai o data!\n";
                    break;
                }

                if (data.ziPrecedenta(rezultat))
                {
                    cout << "Ziua precedenta: ";
                    rezultat.afisare();
                }
                else
                {
                    cout << "Nu se poate calcula ziua precedenta!\n";
                }

                break;

            case 6:

                if (!dataIntrodusa)
                {
                    cout << "Introduceti mai intai o data!\n";
                    break;
                }

                cout << "\nAlegeti formatul:\n";
                cout << "1. ZZ/LL/AAAA\n";
                cout << "2. LL/ZZ/AAAA\n";
                cout << "3. AAAA/LL/ZZ\n";

                if (!citesteNumar("Format: ", format))
                {
                    cout << "Programul se inchide.\n";
                    return 0;
                }

                data.afisare(format);

                break;

            case 7:

                if (!dataIntrodusa)
                {
                    cout << "Introduceti mai intai prima data!\n";
                    break;
                }

                cout << "\nIntroduceti a doua data:\n";

                if (!citesteData(data2))
                {
                    if (cin.eof())
                        return 0;

                    break;
                }

                if (data.compara(data2, comparatie))
                {
                    if (comparatie == 0)
                        cout << "Datele sunt egale.\n";

                    else if (comparatie < 0)
                        cout << "Prima data este anterioara celei de-a doua.\n";

                    else
                        cout << "Prima data este ulterioara celei de-a doua.\n";
                }

                break;

            case 8:

                if (!dataIntrodusa)
                {
                    cout << "Introduceti mai intai prima data!\n";
                    break;
                }

                cout << "\nIntroduceti a doua data:\n";

                if (!citesteData(data2))
                {
                    if (cin.eof())
                        return 0;

                    break;
                }

                if (data.diferentaZile(data2, diferenta))
                {
                    cout << "Diferenta dintre date este de "
                         << diferenta << " zile.\n";
                }

                break;

            case 0:

                cout << "Program inchis. La revedere!\n";
                break;

            default:

                cout << "Optiune inexistenta! Incercati din nou.\n";
        }

    } while (optiune != 0);

    return 0;
}
