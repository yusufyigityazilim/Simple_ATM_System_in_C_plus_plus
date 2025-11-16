#include <iostream>
#include <cstdlib>
using namespace std;

int main() {

    // User PIN and password setup
    int pin;
    int password = 123;  // Default PIN
    int count = 0;       // Number of wrong attempts
    int entry;           // User menu choice
    double deposit = 0.0;
    double balance = 0.0;
    double withdraw = 0.0;
    bool isTrue = true;  // Control variable for loops

    // Set console color (Foreground, Background)
    system("Color 4E"); 
    /*
    | Code | Color Name | Code | Color Name    |
    | ---- | ---------- | ---- | ------------- |
    | 0    | Black      | 8    | Gray          |
    | 1    | Blue       | 9    | Light Blue    |
    | 2    | Green      | A    | Light Green   |
    | 3    | Cyan       | B    | Light Cyan    |
    | 4    | Red        | C    | Light Red     |
    | 5    | Magenta    | D    | Light Magenta |
    | 6    | Yellow     | E    | Light Yellow  |
    | 7    | White      | F    | Bright White  |
    */ 

    // Main loop for PIN verification
    do {
        cout << "*** Welcome to YusufBank ***\n";
        cout << "Enter your pin:\n";
        cin >> pin; 

        if(pin == password) {
            // If PIN is correct, show menu options
            do {
                cout << "*** Welcome to YusufBank ***\n"
                     << "1. Deposit\n"
                     << "2. Withdraw\n"
                     << "3. Balance\n"
                     << "4. Exit\n";
                cout << "Choose an option:\n";
                cin >> entry; 
                 
                switch(entry) {
                    case 1:
                        cout << "Deposit amount:\n";
                        cin >> deposit;
                        balance += deposit;  // Add deposit to balance
                        break;

                    case 2:
                        if(balance <= 0) {
                            cout << "Please deposit some funds first.\n";
                        } else {
                            cout << "Withdraw amount:\n";
                            cin >> withdraw;
                            balance -= withdraw;  // Subtract withdrawal from balance
                        }
                        break;

                    case 3:
                        cout << "Current balance: $" << balance << endl;
                        break;

                    case 4:
                        cout << "Have a nice day!\n";
                        isTrue = false; // Exit menu loop
                        break;

                    default:
                        cout << "Invalid option. Please try again.\n";
                        break;
                }

            } while(isTrue != false);
           
        } else {
            // Wrong PIN entered
            count++;
            if(count == 3) {
                cout << "Too many failed attempts. Exiting...\n";
                isTrue = false;
            } else {
                cout << "Wrong pin! Try again.\n";
            }
        }

    } while(isTrue != false);

    return 0;
}
