# Simple ATM System in C++

This is a simple C++ ATM project that allows a user to deposit, withdraw, and check their balance. The program uses a PIN system for authentication and limits the user to three incorrect attempts. Console color is customized for a better user interface experience.

## Features

- PIN authentication with a 3-attempt limit
- Deposit and withdrawal functionality
- Balance display
- Exit option
- Console color customization

## How to Use

1. Compile the program using a C++ compiler (e.g., g++ or Visual Studio).
2. Run the executable.
3. Enter the PIN (`123` by default).
4. Use the menu to deposit, withdraw, check balance, or exit.

## Notes

- The program changes console colors for better visualization.
- The balance starts at `$0.0` and updates with deposits and withdrawals.
- After three incorrect PIN attempts, the program exits automatically.

## Example Usage

*** Welcome to YusufBank ***
Enter your pin:
123
*** Welcome to YusufBank ***

1.Deposit
2.Withdraw
3.Balance
4.Exit

Choose an option:
1
Deposit amount:
500
*** Welcome to YusufBank ***

5.Deposit
6.Withdraw
7.Balance
8.Exit

Choose an option:
3
Current balance: $500

---

Feel free to fork or modify this project for learning purposes!