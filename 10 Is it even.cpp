#include <iostream>
using namespace std;

// 10. Is it even?
void isItEven() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;
    if (number % 2 == 0)
        cout << number << " is even." << endl;
    else
        cout << number << " is odd." << endl;
}

int main() {
    isItEven(); // Call the function
    return 0;
}