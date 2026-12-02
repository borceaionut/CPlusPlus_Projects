# Proiecte în C++

O colecție de exerciții de programare în C++, realizate în timpul studiilor la UDJG. Primul proiect desenează un romb în terminal folosind doar spații, asteriscuri și bucle `for`.

## ◆ Romb în terminal

[Vezi codul sursă în `Romb.cpp`](./Romb.cpp)

```text
    *
   ***
  *****
 *******
*********
 *******
  *****
   ***
    *
```

Cu fiecare rând, funcția `romb()` afișează cu un spațiu mai puțin la stânga și cu două asteriscuri mai mult. La mijloc ajunge la nouă asteriscuri, apoi inversează ritmul până când rămâne unul singur.

## Compilare și rulare

Ai nevoie de un compilator C++, de exemplu `g++`. Din directorul care conține `Romb.cpp`, rulează comenzile pentru sistemul tău.

**Windows · PowerShell cu MinGW-w64**

```powershell
g++ -std=c++17 Romb.cpp -o romb.exe
.\romb.exe
```

**Linux și macOS**

```sh
g++ -std=c++17 Romb.cpp -o romb
./romb
```

Programul folosește comanda Windows `color 03` pentru culoarea textului. Pe Linux și macOS poate apărea mesajul `color: not found`, dar rombul se afișează în continuare.

## Autor

[Ionuț Borcea](https://github.com/borceaionut) · Student la Universitatea „Dunărea de Jos” din Galați
