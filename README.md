# Triviz Quiz Game — C++ Programming Fundamentals

A **console-based quiz game** built in **C++** as a Programming Fundamentals project.

The game asks **knowledge-based multiple-choice questions**. The user chooses an answer from **4 options**, earns points for correct answers, and sees a final score after each quiz.

## About the Game

**Triviz Quiz Game** lets you pick a subject and play one quiz at a time. Each quiz has **15 questions**, and every correct answer gives **2 points**.

### Subjects

| Option | Quiz Category |
|--------|----------------|
| 1 | Rules |
| 2 | ICT |
| 3 | C++ Programming |
| 4 | English Language |
| 5 | Islamic Studies |
| 6 | Mathematics |
| 7 | Exit |

### Rules

- Play only **one quiz** at a time
- Each quiz has **15 questions**
- Each question has **4 options**
- Correct answer = **2 points**
- Wrong answer = **0 points**
- Score and performance message are shown at the end of the quiz

## How to Run

### Option A — Compile with g++ (MinGW)

```bash
g++ triviz_quiz_game.cpp -o triviz_quiz_game.exe
./triviz_quiz_game.exe
```

> Uses Windows `Beep()` sound feedback (`windows.h`), so best run on **Windows**.

### Option B — Visual Studio

1. Open `triviz quiz game.sln` in Visual Studio  
2. Update the project source file path to `triviz_quiz_game.cpp` if needed  
3. Build and Run (`Ctrl + F5`)

## Project Files

| File | Description |
|------|-------------|
| `triviz_quiz_game.cpp` | Main C++ source code |
| `triviz quiz game.sln` | Visual Studio solution |
| `triviz quiz game.vcxproj` | Visual Studio project |
| `PF PROJECT GAME SCOPE.pdf` | Project scope document |

## Concepts Used

- Functions
- Control statements (`if/else`, `switch`, `do-while`)
- User input (`cin`)
- Console output (`cout`)
- Basic scoring / counters
- Windows sound feedback (`Beep`)

## Author

**Muhammad Abdulsalam**  
GitHub: [AbdulSalam-786](https://github.com/AbdulSalam-786)

---

*Programming Fundamentals — Air University*
