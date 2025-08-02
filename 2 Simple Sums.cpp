#include <iostream>
#include <string>
using namespace std;

// Function definition
void simpleSums() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    cout << "Sum = " << a + b << endl;
}

// Entry point of the program
int main() {
    simpleSums(); // Call the function
    return 0;
}