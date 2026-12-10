# Trapez Centrat în C++ (`Trapez_Centrat`)

> Aplicație de consolă în C++ care desenează un trapez isoscel centrat folosind caractere `*`, pe baza înălțimii introduse de utilizator.

---

## 📌 Prezentare Generală

Acest proiect face parte din colecția **`CPlusPlus_Projects`** (secțiunea **`Figuri_Geometrice`**). Programul arată cum poți folosi buclele `for` și câteva reguli simple de matematică pentru a desena o figură simetrică direct în terminal, fără a folosi memorie suplimentară.

### ✨ Caracteristici Principale
* **Aliniere automată:** Centrează figura pe orizontală indiferent de înălțimea `n` aleasă.
* **Execuție rapidă și simplă:** Afișează fiecare linie direct în consolă (`std::cout`), fără matrice sau structuri de date complexe.
* **Compatibilitate:** Scris în C++ standard, funcționează pe orice sistem de operare (Windows, Linux, macOS).

---

## 💡 Cum funcționează logica?

Programul construiește trapezul **linie cu linie** (de sus în jos), pornind de la rândul `i = 0` până la `i = n - 1`. Pentru fiecare rând, face doi pași simpli:

1. **Împinge figura spre centru (Spațiile):** Afișează **`n - 1 - i`** spații în stânga, astfel încât vârful să stea centrat deasupra bazei mari.
2. **Desenează lățimea rândului (Steluțele):** Afișează **`3 + 2 * i`** caractere `*`:
   * Primul rând (`i = 0`) are mereu **3 steluțe** (baza mică).
   * Fiecare rând următor primește **2 steluțe în plus** (câte una în stânga și una în dreapta), păstrând simetria.

| Pasul din cod | Formula | Ce face concret |
| :--- | :--- | :--- |
| **Primul `for` (spații)** | `n - 1 - i` | Scade câte un spațiu pe fiecare rând nou |
| **Al doilea `for` (steluțe)** | `3 + 2 * i` | Adaugă câte 2 steluțe pe fiecare rând nou |

### Detalii tehnice (Complexitate)
* **Timp de execuție:** `O(n²)` — numărul total de caractere afișate crește odată cu pătratul înălțimii `n`.
* **Memorie utilizată:** `O(1)` — folosește doar trei variabile simple (`n`, `i`, `j`).

---

## 💻 Exemplu de Rulare

### Pentru `n = 4` (Baza mică: `3`, Baza mare: `9`)
```text
 Introdu numarul n: 4
   ***
  *****
 *******
*********
```

### Pentru `n = 6` (Baza mică: `3`, Baza mare: `13`)
```text
 Introdu numarul n: 6
     ***
    *****
   *******
  *********
 ***********
*************
```

---

## 🚀 Cum compilezi și rulezi codul

1. **Deschide terminalul în folderul proiectului:**
   ```bash
   cd CPlusPlus_Projects/Figuri_Geometrice
   ```

2. **Compilează fișierul cu `g++`:**
   ```bash
   g++ Trapez_Centrat.cpp -o Trapez_Centrat
   ```

3. **Pornește programul:**
   * Pe **Windows**: `Trapez_Centrat.exe`
   * Pe **Linux / macOS**: `./Trapez_Centrat`

---

## 📂 Structura Proiectului

```text
CPlusPlus_Projects/
└── Figuri_Geometrice/
    ├── Trapez_Centrat.cpp   # Codul sursă al programului
    └── README.md            # Documentația proiectului
```

---

## 🛠️ Idei de îmbunătățire pe viitor

* [ ] Verificarea numărului introdus (să afișeze un mesaj dacă `n <= 0`).
* [ ] Posibilitatea ca utilizatorul să aleagă caracterul de desenare (ex. `#`, `+`, `@`).
* [ ] Opțiunea de a desena trapezul gol în interior (doar conturul).
