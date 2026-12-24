#include <iostream>

#include <string>

using namespace std;

int main() {
    int choice;
    int number;
    string binary;

    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Calculate" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter a decimal number: ";
            cin >> number;

            binary = "";

            if (number == 0) {
                binary = "0";
            }

            while (number > 0) {
                int remainder = number % 2;
                binary = char('0' + remainder) + binary;
                number = number / 2;
            }

            cout << "Binary = " << binary << endl;
        }
        else if (choice != 0) {
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 0);

    return 0;
}