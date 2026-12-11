# 📐 Triunghi Dreptunghic Oglindit (`Triunghi_Dreptunghic_Oglindit.cpp`)

Acest program generează și afișează în consolă un **triunghi dreptunghic oglindit** (aliniat la dreapta) format din caractere `*`, pe baza dimensiunii introduse de utilizator.

---

## 🧠 Logica algoritmului

Pentru a alinia figura la dreapta, programul utilizează o buclă principală pentru linii și două bucle interioare succesive pentru spații și caracterele vizibile:

* **Citirea datelor:** Se citește de la tastatură numărul întreg `n`, care definește înălțimea triunghiului (numărul de rânduri) și lungimea bazei.
* **Bucla exterioară (`i` de la `0` la `n - 1`):** Parcurge fiecare rând al figurii, de sus în jos.
* **Prima buclă interioară (spațiile):** Afișează un număr descrescător de spații (`n - 1 - i`) pe fiecare rând, împingând caracterele spre dreapta.
* **A doua buclă interioară (caracterele `*`):** Afișează un număr crescător de steluțe (`1 + i`) pe fiecare rând, pornind de la `1` în vârf până la `n` la bază.
* **Trecerea la linie nouă:** Instrucțiunea `cout << endl;` trece cursorul pe rândul următor după completarea fiecărei linii.

### Complexitate
* **Complexitate temporală:** $O(n^2)$, deoarece pe fiecare dintre cele `n` linii se execută în total `n` operații de afișare (spații plus steluțe).
* **Complexitate spațială:** $O(1)$, utilizând doar variabile primitive simple (`n`, `i`, `j`) fără alocare suplimentară de memorie.

---

## 💻 Exemplu de rulare

**Input:**
```text
Introdu numarul:6
```

**Output:**
```text
     *
    **
   ***
  ****
 *****
******
```

---

## 🚀 Cum se compilează și se rulează

1. **Deschide terminalul** în directorul în care este salvat fișierul `Triunghi_Dreptunghic_Oglindit.cpp`.
2. **Compilează codul sursă** folosind un compilator C++ (ex. `g++`):
   ```bash
   g++ Triunghi_Dreptunghic_Oglindit.cpp -o Triunghi_Dreptunghic_Oglindit
   ```
3. **Rulează executabilul:**
   * **Windows:** `.\Triunghi_Dreptunghic_Oglindit.exe`
   * **Linux / macOS:** `./Triunghi_Dreptunghic_Oglindit`

---

## 🛠️ Tehnologii utilizate
* **Limbaj:** C++ (Standard C++11 sau mai nou)
* **Biblioteci:** `<iostream>`
