#include <iostream>
#include <string>
using namespace std;

// 9. Hello
void hello() {
    string name;
    cout << "Enter your name: ";
    getline(cin >> ws, name);
    cout << "Hello, " << name << "!" << endl;
}

int main() {
    hello(); // Call the function
    return 0;
}