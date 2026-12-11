# 📐 Triunghi Dreptunghic (`Triunghi_Dreptunghic.cpp`)

Acest program generează și afișează în consolă un **triunghi dreptunghic** (aliniat la stânga, cu baza jos) format din caractere `*`, pe baza valorii introduse de utilizator.

---

## 🧠 Logica algoritmului

Programul folosește două structuri repetitive `for` imbricate pentru a construi triunghiul rând cu rând:

* **Citirea datelor:** Se citește de la tastatură numărul întreg `n`, care determină numărul de iterații ale buclei exterioare.
* **Bucla exterioară (`i` de la `0` la `n - 1`):** Parcurge cele `n` iterații corespunzătoare liniilor.
* **Bucla interioară (`j` de la `0` la `i - 1`):** Afișează pe fiecare linie `i` caractere `*` (pe prima linie `0` caractere, apoi `1`, `2`, până la `n - 1` caractere pe ultimul rând).
* **Trecerea la linie nouă:** Instrucțiunea `cout << endl;` mută cursorul pe rândul următor după finalizarea fiecărei linii.

> **Notă:** Deoarece numărătoarea începe de la `i = 0`, primul rând afișat este un rând gol, iar triunghiul vizibil are înălțimea și baza de `n - 1` caractere `*`.

### Complexitate
* **Complexitate temporală:** $O(n^2)$, deoarece se folosesc două bucle imbricate care depind de `n`.
* **Complexitate spațială:** $O(1)$, folosind doar variabile simple (`n`, `i`, `j`) fără alocare suplimentară de memorie.

---

## 💻 Exemplu de rulare

**Input:**
```text
Introdu numarul n: 6
```

**Output:**
```text

*
**
***
****
*****
```

---

## 🚀 Cum se compilează și se rulează

1. **Deschide terminalul** în directorul în care este salvat fișierul `Triunghi_Dreptunghic.cpp`.
2. **Compilează codul sursă** folosind un compilator C++ (ex. `g++`):
   ```bash
   g++ Triunghi_Dreptunghic.cpp -o Triunghi_Dreptunghic
   ```
3. **Rulează executabilul:**
   * **Windows:** `.\Triunghi_Dreptunghic.exe`
   * **Linux / macOS:** `./Triunghi_Dreptunghic`

---

## 🛠️ Tehnologii utilizate
* **Limbaj:** C++ (Standard C++11 sau mai nou)
* **Biblioteci:** `<iostream>`
