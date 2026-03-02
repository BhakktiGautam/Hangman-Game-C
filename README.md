# Hangman-Game-C
A simple console-based Hangman game written in C.   The program randomly selects a word, provides a hint, and allows the user to guess letters within a limited number of wrong attempts.
---

## 📌 Features

- 🎲 Random word selection using `rand()` and `srand()`
- 💡 Hint displayed for each selected word
- 🔤 Letter-by-letter guessing
- ❌ Maximum wrong attempts limit
- 🎨 ASCII-based Hangman drawing that updates after each wrong guess
- 🏆 Win detection when the word is fully guessed
- 💀 Loss detection when maximum attempts are reached

---

## 🛠 Concepts Used

This project demonstrates understanding of:

- Arrays and 2D arrays
- Strings and string handling (`strlen`, `strcmp`, `strcpy`)
- Loops (`for`, `while`)
- Conditional statements (`if-else`)
- Functions
- Random number generation
- Basic game logic
- Input validation

---

## 🎮 How the Game Works

1. The program stores multiple words and corresponding hints.
2. A random word is selected at the start of the game.
3. The hint for that word is displayed.
4. The user guesses one letter at a time.
5. If the guessed letter exists in the word:
   - It is revealed in the correct position(s).
6. If the guessed letter is incorrect:
   - The wrong attempt counter increases.
   - The Hangman drawing updates.
7. The game ends when:
   - The user guesses the complete word (Win)
   - The maximum number of wrong attempts is reached (Lose)

---

## ▶️ How to Run

1. Compile the program:

```bash
gcc main.c -o hangman
```

2. Run the executable:

```bash
./hangman
```

(On Windows, use `hangman.exe`)

---

## 📈 Future Improvements

- Add replay option
- Prevent repeated letter guesses
- Add difficulty levels
- Store score using file handling
- Improve UI formatting

---

## 👩‍💻 Author

Developed as part of learning C programming fundamentals and game logic implementation.
