# Romb din steluțe ♦️

Un program simplu în C++ care desenează în consolă un romb plin, folosind caracterul `*`. Dimensiunea rombului este stabilită de utilizator printr-un număr întreg `n`.

## Cum funcționează

Programul citește valoarea lui `n`, apoi afișează rombul în două etape:

1. Construiește jumătatea de sus, inclusiv rândul central. Numărul de steluțe crește cu câte două pe fiecare rând.
2. Construiește jumătatea de jos. Numărul de steluțe scade cu câte două pe fiecare rând.

Spațiile afișate înaintea steluțelor centrează fiecare rând. Pentru `n > 0`, rombul are **`2n - 1` rânduri**, iar rândul din mijloc conține **`2n - 1` steluțe**.

## Exemplu

Pentru `n = 4`:

```text
Introdu n: 4

   *
  ***
 *****
*******
 *****
  ***
   *
```

## Compilare și rulare

Ai nevoie de un compilator C++, precum `g++`. Deschide terminalul în directorul care conține `Romb.cpp`, apoi rulează:

```bash
g++ Romb.cpp -o romb
./romb
```

Pe Windows, poți porni programul compilat cu:

```powershell
.\romb.exe
```

Introdu un număr întreg pozitiv și apasă **Enter**. De exemplu, `1` afișează o singură steluță. Pentru `n <= 0`, programul nu afișează niciun rând al rombului; în forma actuală, nu validează datele introduse.

## Detalii tehnice

- **Limbaj:** C++
- **Fișier sursă:** `Romb.cpp`
- **Complexitate de timp:** `O(n²)`, deoarece se afișează un număr de caractere proporțional cu aria rombului.
- **Memorie suplimentară:** `O(1)`.
