<div align="center">

![Atelier de C++ — Ionuț Borcea](assets/banner-atelier-cpp.png)

O colecție de exerciții și proiecte în C++, construită pentru a explora logica de programare, algoritmii și codul bine structurat.

![C++](https://img.shields.io/badge/Limbaj-C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Proiecte în consolă](https://img.shields.io/badge/Proiecte-%C3%AEn%20consol%C4%83-087E9A?style=flat-square)
![Învățare continuă](https://img.shields.io/badge/Status-%C3%AEnv%C4%83%C8%9Bare%20continu%C4%83-1B998B?style=flat-square)

[🧩 Proiecte](#-proiecte) &nbsp;•&nbsp; [🧭 Ce vreau să explorez](#-ce-vreau-să-explorez) &nbsp;•&nbsp; [🚀 Rulare](#-rulare) &nbsp;•&nbsp; [👤 Autor](#-autor)

</div>

---

## 👋 Despre acest repository

Acesta este spațiul în care îmi documentez parcursul de învățare în **C++**. Pornesc de la exerciții fundamentale și modele afișate în consolă, cu obiectivul de a explora treptat algoritmi, structuri de date și programare orientată pe obiecte.

Fiecare exercițiu este o ocazie de a transforma o problemă în pași clari și de a construi soluții ușor de înțeles.

> 💡 **Ideea din spatele atelierului:** progresul se construiește proiect cu proiect.

## 🧩 Proiecte

### Figuri geometrice în consolă

O serie de exerciții despre bucle imbricate, condiții și modul în care logica poate transforma caracterele în forme geometrice.

| Proiect | Ce face | Concepte exersate |
| --- | --- | --- |
| ◆ [Romb](Figuri_Geometrice/Romb/) | Afișează un romb simetric folosind spații și asteriscuri. | Bucle imbricate, simetrie, condiții |
| ■ [Pătrat](Figuri_Geometrice/patrat/) | Afișează un pătrat de dimensiune `n × n`. | Citirea datelor, parcurgerea rândurilor și coloanelor |
| ▲ [Triunghi isoscel](Figuri_Geometrice/Triunghi_Isoscel/) | Construiește un triunghi simetric în consolă. | Bucle imbricate, calculul spațierii |
| ◣ [Triunghi dreptunghic](Figuri_Geometrice/Triunghi_Dreptunghic/) | Afișează un triunghi dreptunghic pe baza unei dimensiuni introduse. | Bucle imbricate, relația dintre rând și numărul de elemente |

📂 [Explorează toate exercițiile din Figuri_Geometrice →](Figuri_Geometrice/)

## 🧭 Ce vreau să explorez

Colecția este la început și crește odată cu experiența mea. Următoarele direcții sunt **idei pentru proiecte viitoare**, nu categorii deja implementate. Fiecare pornește de la o întrebare:

| Direcție | Întrebarea de la care pornesc |
| --- | --- |
| 🧱 **Structuri de date** | Când aleg o listă, o stivă sau o coadă? Cum influențează alegerea felul în care accesez informația? |
| ⚡ **Algoritmi** | Cum compar două soluții pentru aceeași problemă? Când folosesc căutarea liniară și când pe cea binară? |
| 🛠️ **Programare orientată pe obiecte** | Cum împart un program în clase cu responsabilități clare, care colaborează între ele? |
| 🧩 **Design patterns** | Cum pot organiza codul astfel încât să fie mai ușor de extins și de modificat? |

> 💡 Fiecare întrebare este un punct de plecare pentru un proiect nou.

## 🔎 Un proiect de aproape: Romb în terminal

Cum desenezi un romb folosind doar spații, asteriscuri și bucle? Figura este construită rând cu rând: numărul de asteriscuri crește până la mijloc, apoi scade simetric.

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

> ◆ **Ideea centrală:** o formă vizuală poate fi construită din reguli simple, aplicate pentru fiecare rând.

[📖 Documentația proiectului](Figuri_Geometrice/Romb/README.md) &nbsp;·&nbsp; [💻 Codul sursă](Figuri_Geometrice/Romb/Romb.cpp)

## 🚀 Rulare

Ai nevoie de **Git** și de un compilator C++, precum `g++` sau `clang++`.

**1. Clonează repository-ul**

```bash
git clone https://github.com/borceaionut/CPlusPlus_Projects.git
cd CPlusPlus_Projects
```

**2. Compilează un proiect**

De exemplu, pentru romb, folosind `g++`:

```bash
g++ -Wall -Wextra Figuri_Geometrice/Romb/Romb.cpp -o romb
```

**3. Rulează programul**

```bash
# Linux / macOS
./romb
```

```powershell
# Windows (PowerShell)
.\romb.exe
```

Pentru celelalte exerciții, înlocuiește calea fișierului sursă și numele executabilului. Consultă documentația din folderul proiectului pentru eventuale instrucțiuni specifice.

## 👤 Autor

**Ionuț Borcea**  
Student la Calculatoare și Tehnologia Informației, Universitatea „Dunărea de Jos” din Galați.

Construiesc această colecție pentru a-mi consolida bazele, a-mi documenta progresul și a înțelege mai bine cum se transformă o idee într-o soluție. Feedbackul și perspectivele noi sunt binevenite.

🔗 [GitHub · @borceaionut](https://github.com/borceaionut)

---

<div align="center">

**O idee. O problemă. Încă un pas înainte.** ✨

Mulțumesc pentru vizită!

</div>
