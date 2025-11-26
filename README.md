# 🔐 Password Strength Checker (C Project)

This project checks how strong a password is based on:
- Length
- Uppercase characters
- Lowercase characters
- Digits
- Special symbols

A simple and useful C program for beginners learning string handling and character functions.

---

## ⚙️ Features
- Detects password length
- Checks for uppercase, lowercase, digits, and special characters
- Gives strength rating (STRONG / MEDIUM / WEAK)
- Uses `<string.h>` and `<ctype.h>`
- Beginner-friendly

---

## ▶️ How to Run

### Using GCC
```bash
gcc password_checker.c -o password_checker
./password_checker
OUTPUT
PS C:\Users\CUTM\Desktop\subhankar> cd "c:\Users\CUTM\Desktop\subhankar\" ; if ($?) { gcc tempCodeRunnerFile.c -o tempCodeRunnerFile } ; if ($?) { .\tempCodeRunnerFile }
Enter a password to check its strength: 5989EV

Password Length: 6
≡ƒÖé Your password is MEDIUM
PS C:\Users\CUTM\Desktop\subhankar>
