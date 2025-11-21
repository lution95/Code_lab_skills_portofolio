#include <iostream>
using namespace std;

int main() {
    const int correctPassword = 12345;
    int userInput;

    cout << "Enter the password: ";
    cin >> userInput;

    // Keep asking until correct password is entered
    while (userInput != correctPassword) {
        cout << "Incorrect password. Try again: ";
        cin >> userInput;
    }

    cout << "Welcome to the Secure Area!" << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    const int correctPassword = 12345;
    int userInput;
    int attempts = 0;
    const int maxAttempts = 5;

    while (attempts < maxAttempts) {
        cout << "Enter the password: ";
        cin >> userInput;

        if (userInput == correctPassword) {
            cout << "Access Granted! Welcome to the Secure Area." << endl;
            return 0;  // Exit the program successfully
        } else {
            attempts++;
            if (attempts < maxAttempts) {
                cout << "Incorrect password. You have "
                     << (maxAttempts - attempts)
                     << " attempt(s) remaining.\n";
            }
        }
    }

    cout << "Too many failed attempts! The authorities have been alerted!" << endl;

    return 0;
}

