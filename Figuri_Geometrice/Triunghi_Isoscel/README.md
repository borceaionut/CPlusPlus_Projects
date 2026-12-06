# 🔺 Triunghi Isoscel în C++

Un program simplu și eficient scris în **C++** care afișează în consolă un triunghi isoscel format din caractere `*` (steluțe), pe baza unei dimensiuni `n` introduse de la tastatură.

---

## 📋 Descriere

Acest proiect demonstrează utilizarea buclelor imbricate (`for`) în C++ pentru a genera forme geometrice în consolă. Programul citește un număr întreg `n` și construiește rând cu rând un triunghi simetric prin alinierea spațiilor și a steluțelor.

### ✨ Funcționalități
* Citirea dinamică a dimensiunii triunghiului de la tastatură.
* Afișare simetrică în terminal folosind caractere ASCII (`*`).
* Cod curat, ușor de înțeles, ideal pentru începători în programarea C++.

---

## 🚀 Cum se compilează și se rulează

Asigură-te că ai instalat un compilator de C++ (cum ar fi **GCC / g++**, **Clang** sau **MSVC**).

### 1. Compilare
Deschide un terminal în folderul proiectului și rulează comanda:
```bash
g++ Triunghi_Isoscel.cpp -o Triunghi_Isoscel
```

### 2. Rulare
* **Pe Windows:**
  ```bash
  Triunghi_Isoscel.exe
  ```
* **Pe Linux / macOS:**
  ```bash
  ./Triunghi_Isoscel
  ```

---

## 💻 Exemplu de utilizare

**Intrare (Input):**
```text
Introdu n: 5
```

**Ieșire (Output):**
```text
    
   * 
  * * 
 * * * 
* * * * 
```
*(Notă: În implementarea curentă, primul rând (`y = 0`) conține doar spații, rezultând `n - 1` rânduri vizibile de steluțe).*

---

## 🛠️ Tehnologii utilizate
* **Limbaj:** C++
* **Biblioteci standard:** `<iostream>`
* **Editor recomandat:** Visual Studio Code

---

## 👤 Autor
* **Ionuț Borcea**
