# 📐 Triunghi Dreptunghic Inversat (`Triunghi_Dreptunghic_Inversat.cpp`)

Acest program scrie și afișează în consolă un **triunghi dreptunghic inversat** (cu baza sus și vârful în jos) format din caractere `*`, pe baza dimensiunii introduse de utilizator.

---

## 🧠 Logica algoritmului

Programul folosește două structuri repetitive `for` imbricate pentru a controla rândurile și coloanele figurii:

* **Citirea datelor:** Se citește de la tastatură numărul întreg `n`, care reprezintă atât înălțimea triunghiului (numărul de rânduri), cât și lungimea bazei de sus.
* **Bucla exterioară (`i` de la `0` la `n - 1`):** Parcurge fiecare linie a triunghiului, de sus în jos.
* **Bucla interioară (`j` de la `0` la `n - i - 1`):** Afișează pe fiecare rând un număr descrescător de caractere `*`, calculat prin formula `n - i` (pe primul rând `n` steluțe, pe al doilea `n - 1`, până la `1` pe ultimul rând).
* **Trecerea la linie nouă:** După afișarea steluțelor de pe un rând, instrucțiunea `cout << endl;` mută cursorul pe linia următoare.

### Complexitate
* **Complexitate temporală:** $O(n^2)$, deoarece pentru fiecare dintre cele `n` linii se execută până la `n` operații de afișare.
* **Complexitate spațială:** $O(1)$, deoarece se folosesc doar variabile simple (`n`, `i`, `j`) fără structuri de date suplimentare.

---

## 💻 Exemplu de rulare

**Input:**
```text
Introdu numarul: 6
```

**Output:**
```text
******
*****
****
***
**
*
```

---

## 🚀 Cum se compilează și se rulează

1. **Deschide terminalul** în folderul în care se află fișierul `Triunghi_Dreptunghic_Inversat.cpp`.
2. **Compilează codul sursă** folosind un compilator C++ (ex. `g++`):
   ```bash
   g++ Triunghi_Dreptunghic_Inversat.cpp -o Triunghi_Dreptunghic_Inversat
   ```
3. **Rulează executabilul:**
   * **Windows:** `.\Triunghi_Dreptunghic_Inversat.exe`
   * **Linux / macOS:** `./Triunghi_Dreptunghic_Inversat`

---

## 🛠️ Tehnologii utilizate
* **Limbaj:** C++ (Standard C++11 sau mai nou)
* **Biblioteci:** `<iostream>`
