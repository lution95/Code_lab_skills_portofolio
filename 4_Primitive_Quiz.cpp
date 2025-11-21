#include <iostream>
#include <string>
using namespace std;

int main() {
    string answer;

    cout << "What is the capital of France? ";
    cin >> answer;  // Reads one word (won’t handle spaces)

    if (answer == "Paris") {
        cout << "Correct! Well done." << endl;
    } else {
        cout << "Wrong! The correct answer is Paris." << endl;
    }

    return 0;
}




#include <iostream>
#include <string>
#include <algorithm> // for transform
using namespace std;

int main() {
    string answer;

    cout << "What is the capital of France? ";
    getline(cin, answer);  // allows full line input

    // Convert answer to lowercase for case-insensitive comparison
    transform(answer.begin(), answer.end(), answer.begin(), ::tolower);

    if (answer == "paris") {
        cout << " Correct! Well done." << endl;
    } else {
        cout << " Wrong! The correct answer is Paris." << endl;
    }

    return 0;
}




#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string answer;
    int score = 0;

    string countries[10] = {
        "France", "Germany", "Italy", "Spain", "Portugal",
        "Netherlands", "Belgium", "Sweden", "Norway", "Greece"
    };
    string capitals[10] = {
        "paris", "berlin", "rome", "madrid", "lisbon",
        "amsterdam", "brussels", "stockholm", "oslo", "athens"
    };

    cout << "European Capitals Quiz!\n\n";

    for (int i = 0; i < 10; i++) {
        cout << "What is the capital of " << countries[i] << "? ";
        getline(cin, answer);

        // Convert to lowercase
        transform(answer.begin(), answer.end(), answer.begin(), ::tolower);

        if (answer == capitals[i]) {
            cout << "Correct!\n\n";
            score++;
        } else {
            cout << "Wrong! The correct answer is " << capitals[i] << ".\n\n";
        }
    }

    cout << "You scored " << score << " out of 10.\n";

    return 0;
}
