# Rock Paper Scissors (C Project)

A simple **Rock–Paper–Scissors** game written in C, played in the terminal.  
This project helped me practice **control flow, functions, random number generation, and CLI interaction**.

---

## 🎮 Features
- Play against the computer (random choice).
- Score tracking: Wins, Losses, Draws.
- Clear screen after each round for a consistent game view.
- Quit anytime with `Q`.

---

## 📖 Lessons Learned
- Using `rand()` and `srand(time(NULL))` for randomness.
- Handling user input with `scanf` and `toupper` for case-insensitivity.
- Structuring code with helper functions (`game`, `choiceName`, `clearScreen`).
- Cross-platform screen clearing (`cls` for Windows, `clear` for Linux/macOS).
- Building a simple game loop with score persistence during runtime.

---

## 🚀 How to Run
1. Clone the repository:
   ```bash
   git clone [https://github.com/RCHKaushalya/rock-paper-scissors.git](https://github.com/RCHKaushalya/Rock-Paper-Scissor)
   cd rock-paper-scissors
   ```

2. Compile the program:
   ```bash
   gcc game.c -o rps
   ```

3. Run it:
   ```bash
   ./rps
   ```

---

## 📸 Demo

![How to run](Outputs/output_1.png)

![Game](Outputs/output%20_2.png)

---

## 🌐 GitHub Pages
This repository is linked to my portfolio.  
Visit 👉 [My Portfolio](https://rchkaushalya.github.io/Portfolio) and check the **Projects** section to see this game featured.

👉 [View Documentation](https://rchkaushalya.github.io/Rock-Paper-Scissor)

---

## 🛠️ Tech Stack
- Language: **C**
- Compiler: GCC / Clang
- Platform: Terminal (Windows, Linux, macOS)

---
