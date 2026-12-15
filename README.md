# Gestionare Date Calendaristice

---

## 🇷🇴 Română

### Descriere

**Gestionare Date Calendaristice** este o aplicație de tip consolă dezvoltată în C++, destinată gestionării și prelucrării datelor calendaristice.

Proiectul urmărește implementarea unei clase care modelează o dată calendaristică și oferă operații pentru validarea, compararea și calcularea datelor, respectând regulile calendarului gregorian.

Aplicația a fost dezvoltată folosind principiile programării orientate pe obiecte (OOP), cu accent pe încapsulare, reutilizarea codului, separarea responsabilităților și tratarea situațiilor de eroare.

Proiectul include un sistem de teste automate pentru verificarea corectitudinii algoritmilor utilizați.

## Funcționalități principale

- **Validarea datelor calendaristice:** verificarea zilei, lunii și anului, inclusiv numărul maxim de zile permis pentru fiecare lună.
- **Detectarea anilor bisecți:** implementarea regulilor calendaristice pentru identificarea anilor bisecți.
- **Calcularea zilei următoare:** gestionarea automată a trecerii dintre zile, luni și ani.
- **Calcularea zilei precedente:** tratarea corectă a trecerii către luna sau anul anterior.
- **Compararea datelor:** determinarea relației cronologice dintre două date.
- **Calcularea diferenței în zile:** determinarea numărului de zile dintre două date calendaristice.
- **Formatarea datelor:** afișarea în trei formate diferite (ZZ/LL/AAAA, LL/ZZ/AAAA și AAAA/LL/ZZ).
- **Gestionarea erorilor de intrare:** respingerea caracterelor și valorilor introduse incorect.
- **Teste automate:** verificarea algoritmilor pentru situații normale, cazuri-limită și date invalide.

## Arhitectura aplicației

Proiectul este organizat în jurul clasei `DataCalendaristica`, care încapsulează informațiile și operațiile asociate unei date calendaristice.

### Clasa DataCalendaristica

Atribute private:
- `zi` – ziua calendaristică;
- `luna` – luna calendaristică;
- `an` – anul calendaristic.

Metode și responsabilități:

| Metodă | Responsabilitate |
|---|---|
| `esteAnBisect()` | Identifică anii bisecți |
| `zileInLuna()` | Determină numărul de zile dintr-o lună |
| `esteValida()` | Verifică validitatea unei date |
| `afisare()` | Formatează și afișează data |
| `ziUrmatoare()` | Calculează data următoare |
| `ziPrecedenta()` | Calculează data precedentă |
| `numarZile()` | Transformă data într-un număr de zile de la începutul calendarului |
| `diferentaZile()` | Calculează diferența dintre două date |
| `compara()` | Compară cronologic două date |

## Aspecte tehnice și algoritmi

### 1. Identificarea anilor bisecți

Un an este bisect dacă este divizibil cu 400 sau dacă este divizibil cu 4, dar nu cu 100.

```cpp
static bool esteAnBisect(int an)
{
    return (an % 400 == 0) ||
           (an % 4 == 0 && an % 100 != 0);
}
```

### 2. Validarea datelor

Validarea verifică următoarele condiții:
- Anul trebuie să fie cuprins între 1 și 9999.
- Luna trebuie să fie cuprinsă între 1 și 12.
- Ziua trebuie să respecte numărul maxim de zile al lunii respective.
- Februarie poate avea 28 sau 29 de zile, în funcție de anul calendaristic.

### 3. Calcularea diferenței dintre două date

Pentru a determina diferența dintre două date, fiecare dată este transformată într-un număr total de zile raportat la 01/01/0001.

Diferența absolută dintre cele două valori reprezintă numărul de zile dintre datele respective.

Această abordare permite compararea eficientă a datelor fără parcurgerea individuală a fiecărei zile dintre ele.

### 4. Gestionarea limitelor calendaristice

Aplicația tratează explicit limitele calendarului:
- 01/01/0001 – prima dată acceptată.
- 31/12/9999 – ultima dată acceptată.

Operațiile care ar depăși aceste limite sunt respinse.

## Exemple de utilizare

| Operație | Data inițială | Rezultat |
|---|---|---|
| Ziua următoare | 28/02/2024 | 29/02/2024 |
| Ziua următoare | 31/12/2024 | 01/01/2025 |
| Ziua precedentă | 01/03/2024 | 29/02/2024 |
| Ziua precedentă | 01/01/2025 | 31/12/2024 |
| Validare | 29/02/2023 | Invalidă |
| Validare | 31/04/2024 | Invalidă |

## Gestionarea erorilor

Aplicația include verificări pentru:
- Introducerea caracterelor în locul valorilor numerice.
- Introducerea unor date calendaristice imposibile.
- Selectarea unor opțiuni inexistente.
- Utilizarea operațiilor asupra unor date invalide.
- Depășirea limitelor calendarului.

Erorile sunt semnalate utilizatorului, iar operațiile invalide nu sunt executate.

## Testare automată

Proiectul include o funcție dedicată testării automate, care poate fi executată din meniul principal.

Testele verifică:
- Identificarea anilor bisecți.
- Numărul de zile din fiecare lună.
- Validarea datelor calendaristice.
- Trecerea dintre luni și ani.
- Calcularea zilei precedente și următoare.
- Compararea datelor.
- Calcularea diferenței în zile.
- Respectarea limitelor calendaristice.
- Tratarea datelor invalide.

Testele utilizează verificări automate și afișează rezultatele pentru fiecare caz verificat.

## Tehnologii și concepte utilizate

- C++11
- Object-Oriented Programming (OOP)
- Encapsulation
- Static methods
- Constructors
- References
- Const correctness
- Input validation
- Algorithm design
- Automated testing
- Standard Template Library (STL)

## Compilare și rulare

Este necesar un compilator compatibil cu standardul C++11 sau o versiune mai recentă.

### Compilare

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o gestionare_date
```

### Rulare

Windows:

```bash
gestionare_date.exe
```

Linux:

```bash
./gestionare_date
```

### Testare

Porniți aplicația și selectați opțiunea:

```text
9. Executare teste automate
```

Programul va executa testele și va afișa numărul de teste reușite și eșuate.

## Structura proiectului

Versiunea finală a proiectului este organizată în următoarele fișiere:

```text
Gestionare_Date_Calendaristice/
│
├── include/
│   └── DataCalendaristica.h
│
├── src/
│   ├── DataCalendaristica.cpp
│   └── main.cpp
│
├── tests/
│   └── teste.cpp
│
└── README.md
```

---

# Calendar Date Management

## 🇬🇧 English 

### Project Overview

Calendar Date Management is a C++ console application designed to manage and process calendar dates according to Gregorian calendar rules.

The application implements a dedicated calendar date class and provides functionality for date validation, leap year detection, date calculations, chronological comparison, and date difference calculation.

The project follows Object-Oriented Programming (OOP) principles, focusing on encapsulation, code reusability, input validation, and error handling.

An automated testing component is also included to verify the correctness of the implemented algorithms.

### Key Features

- Calendar date validation.
- Leap year detection.
- Month length calculation.
- Next and previous date calculation.
- Automatic month and year transitions.
- Chronological comparison between two dates.
- Date difference calculation in days.
- Multiple date output formats.
- Invalid input handling.
- Automated functional tests.
- Calendar boundary validation (years 1–9999).

### Technical Implementation

The main component is the `DataCalendaristica` class, which encapsulates the day, month, and year attributes.

Its methods implement the calendar validation rules and date manipulation algorithms.

The date comparison and difference calculations use an integer representation of the number of days elapsed since January 1, year 1.

This approach provides an efficient way to compare dates and calculate their difference.

### Object-Oriented Programming Concepts

The project demonstrates the use of:

- Encapsulation through private data members.
- Constructors for object initialization.
- Static methods for shared calendar operations.
- Constant member functions.
- Reference parameters for returning calculation results.
- Separation of application logic and user interaction.

### Technologies

- C++11
- Object-Oriented Programming
- C++ Standard Library
- Algorithm Design
- Automated Testing

### Build Instructions

Compile the application using GCC:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o calendar_date_manager
```

Run the application:

```bash
./calendar_date_manager
```

On Windows:

```bash
calendar_date_manager.exe
```

### Automated Testing

Select option `9` from the application menu to execute the automated tests.

The test suite covers leap years, month lengths, date validation, date transitions, date comparisons, date differences, invalid dates, and calendar boundaries.

### Project Structure

```text
Gestionare_Date_Calendaristice/
│
├── include/
│   └── DataCalendaristica.h
│
├── src/
│   ├── DataCalendaristica.cpp
│   └── main.cpp
│
├── tests/
│   └── teste.cpp
│
└── README.md
```

---

## 👤 Autor / Author

**IonutD**
