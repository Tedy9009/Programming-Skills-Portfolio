#include <iostream>
#include <string>
using namespace std;

// 4. Primitive Quiz
void primitiveQuiz() {
    int i = 10;
    double d = 9.5;
    char c = 'A';
    bool b = true;

    cout << "Integer: " << i << endl;
    cout << "Double: " << d << endl;
    cout << "Character: " << c << endl;
    cout << "Boolean: " << (b ? "true" : "false") << endl;
}

int main() {
    primitiveQuiz(); // Call the function
    return 0;
}