<div align="center">

# ◥ Triunghi Dreptunghic Inversat (Aliniat la Dreapta)

**Program în C++ care generează în consolă un triunghi dreptunghic inversat, aliniat la dreapta, pe baza unei dimensiuni introduse de utilizator.**

<br>

<kbd><b>⚙️ LIMBAJ:</b> C++</kbd> &nbsp;
<kbd><b>📂 CATEGORIE:</b> Figuri Geometrice</kbd> &nbsp;
<kbd><b>🧠 CONCEPTE:</b> Bucle imbricate, Spațiere, I/O</kbd>

</div>

---

## 📌 Despre proiect

Acest program citește de la tastatură un număr întreg `n` (reprezentând înălțimea și lățimea maximă a figurii) și afișează în terminal un triunghi dreptunghic cu unghiul drept în colțul din dreapta sus.

Exercițiul demonstrează modul în care controlul fluxului și relația matematică dintre indicii de rând și coloană pot genera forme geometrice precise în consolă.

---

## 🧠 Cum funcționează algoritmul

Logica este împărțită în trei etape pentru fiecare rând `i` (de la `0` la `n - 1`):

1. **Citirea dimensiunii:** Programul solicită valoarea `n` de la utilizator prin `cin`.
2. **Afișarea spațiilor de aliniere:** Prima buclă interioară afișează `i` spații la începutul fiecărui rând, împingând asteriscurile spre dreapta.
3. **Afișarea asteriscurilor:** A doua buclă interioară afișează `n - i` caractere `*`, reducând numărul acestora cu câte unul la fiecare linie nouă.

| Rând (`i`) | Spații afișate (`i`) | Asteriscuri afișate (`n - i`) | Rezultat vizual (pentru `n = 5`) |
| :---: | :---: | :---: | :--- |
| `0` | `0` | `5` | `*****` |
| `1` | `1` | `4` | ` ****` |
| `2` | `2` | `3` | `  ***` |
| `3` | `3` | `2` | `   **` |
| `4` | `4` | `1` | `    *` |

> **Complexitate:** Timp **O(n²)** (datorită parcurgerii matriceale rând-coloană) și spațiu **O(1)** (se folosesc doar variabile scalare).

---

## 💻 Exemplu de rulare

**Intrare:**
```text
Introdu numarul: 5
```

**Ieșire în consolă:**
```text
*****
 ****
  ***
   **
    *
```

---

## 🚀 Compilare și execuție

Pentru a rula programul local, asigură-te că ai instalat un compilator C++ (precum `g++` sau `clang++`).

1. **Compilează codul sursă:**
   ```bash
   g++ -Wall -Wextra Triunghi_Dreptunghic_Inversat_Dreapta.cpp -o triunghi_inversat
   ```

2. **Rulează executabilul:**
   * **Linux / macOS:** `./triunghi_inversat`
   * **Windows (PowerShell):** `.\triunghi_inversat.exe`

---

<div align="center">

⬅️ **[Înapoi la Figuri Geometrice](https://github.com/borceaionut/CPlusPlus_Projects/tree/main/Figuri_Geometrice)** &nbsp;·&nbsp; 🏠 **[Pagina principală a repository-ului](https://github.com/borceaionut/CPlusPlus_Projects)**

</div>
