# Generator de Pătrat în C++ (`Patrat.cpp`)

Un program simplu și rapid scris în C++ care afișează în consolă un pătrat simetric format din caractere `*`, pe baza unei dimensiuni `n` introduse de utilizator.

## 📋 Funcționalități

- Citește dimensiunea laturii `n` de la tastatură.
- Afișează un pătrat simetric de dimensiune `n x n` în terminal.
- Folosește spațiere echilibrată (`"* "`) pentru ca figura să își păstreze proporțiile vizuale de pătrat în consolă.

## 🛠️ Cerințe de sistem

Pentru a compila și rula acest proiect ai nevoie de:
- Un compilator de C++ (de exemplu, **MinGW / g++** pe Windows, sau **GCC / Clang** pe Linux/macOS).
- Un editor de cod precum **Visual Studio Code** (opțional, recomandat cu extensia *Code Runner*).

## 🚀 Cum se compilează și se rulează

### Varianta 1: Din Terminal (Linia de comandă)

1. Deschide terminalul în folderul proiectului.
2. Compilează fișierul sursă:
   ```bash
   g++ Patrat.cpp -o Patrat
   ```
3. Rulează programul:
   - **Windows:**
     ```bash
     .\Patrat.exe
     ```
   - **Linux / macOS:**
     ```bash
     ./Patrat
     ```

### Varianta 2: În Visual Studio Code (cu Code Runner)

1. Deschide fișierul `Patrat.cpp` în VS Code.
2. Asigură-te că opțiunea **Code-runner: Run In Terminal** este activată în setări (`Ctrl + ,`).
3. Apasă `Ctrl + Alt + N` pentru a compila și rula direct în terminal.

## 💻 Exemplu de utilizare

**Intrare (`n`):**
```text
5
```

**Ieșire:**
```text
* * * * * 
* * * * * 
* * * * * 
* * * * * 
* * * * * 
```

## 📝 Structura proiectului

- `Patrat.cpp` — Fișierul sursă principal care conține logica programului.
- `README.md` — Documentația proiectului.
