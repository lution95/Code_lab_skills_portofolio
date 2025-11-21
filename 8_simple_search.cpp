#include <iostream>
#include <string>
using namespace std;

int main() {
    // Declare and initialize the array
    string names[] = {"Jake", "Zac", "Ian", "Ron", "Sam", "Dave"};
    string searchTerm = "Sam";
    bool found = false;

    // Loop through the array
    for (int i = 0; i < 6; i++) {
        if (names[i] == searchTerm) {
            cout << "The name \"" << searchTerm << "\" was found at index " << i << "." << endl;
            found = true;
            break; // Exit loop once found
        }
    }

    // If not found
    if (!found) {
        cout << "The name \"" << searchTerm << "\" was not found in the array." << endl;
    }

    return 0;
}
