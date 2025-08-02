#include <iostream>
using namespace std;

// 8. Simple Search
void simpleSearch() {
    int arr[] = {3, 5, 7, 9, 11};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target;
    cout << "Enter a number to search for: ";
    cin >> target;

    bool found = false;
    for (int i = 0; i < n; ++i) {
        if (arr[i] == target) {
            cout << "Found at index " << i << endl;
            found = true;
            break;
        }
    }
    if (!found) cout << "Not found." << endl;
}

int main() {
    simpleSearch(); // Call the function
    return 0;
}