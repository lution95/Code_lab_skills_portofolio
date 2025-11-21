#include <iostream>
#include <string>
using namespace std;

// Function that checks if a number is even or odd
string checkEven(int number) {
    if (number % 2 == 0) {
        return "The provided number is even";
    } else {
        return "The provided number is odd";
    }
}

int main() {
    int userNumber;

    // Ask the user for a number
    cout << "Enter a number: ";
    cin >> userNumber;

    // Call the function and store the returned message
    string result = checkEven(userNumber);

    // Output the returned message
    cout << result << endl;

    return 0;
}
