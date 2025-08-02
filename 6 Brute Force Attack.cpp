#include <iostream>
#include <string>
using namespace std;

// 6. Brute Force Attack
void bruteForceAttack() {
    string password = "1234";
    cout << "Attempting to brute force password..." << endl;
    for (int i = 0; i <= 9999; ++i) {
        string attempt = to_string(i);
        while (attempt.length() < 4)
            attempt = "0" + attempt;
        cout << "Trying: " << attempt << endl;
        if (attempt == password) {
            cout << "Password found: " << attempt << endl;
            break;
        }
    }
}

int main() {
    bruteForceAttack(); // Call the function
    return 0;
}