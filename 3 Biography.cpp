#include <string>
using namespace std;

// 3. Biography
void biography() {
    string name;
    int age;
    string hobby;

    cout << "Enter your name: ";
    getline(cin >> ws, name);
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your hobby: ";
    getline(cin >> ws, hobby);

    cout << "\nBiography:" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Hobby: " << hobby << endl;
}

int main() {
    biography(); // Call the function
    return 0;
}