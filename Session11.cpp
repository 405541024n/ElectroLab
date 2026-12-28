#include <iostream>

using namespace std;

int main() {

    // Part 1: Create a nullptr pointer
    int* ptr = nullptr;

    if (ptr != nullptr) {
        cout << *ptr << endl;
    }
    else {
        cout << "Pointer is nullptr!" << endl;
    }

    // Part 2: Assign an address to the pointer
    int number = 100;
    ptr = &number;

    if (ptr != nullptr) {
        cout << "Pointer value: " << *ptr << endl;
    }

    // Part 3: Reference
    int value = 50;
    int& ref = value;

    ref = 70;

    cout << "Reference value: " << value << endl;

    return 0;
}