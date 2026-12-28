#include <iostream>

#include <vector>

#include <stdexcept>

using namespace std;

int main() {
    int n;

    cout << "Enter number of resistors: ";
    cin >> n;

    if (n <= 0) {
        cout << "Error: Number of resistors must be greater than zero!" << endl;
        return 0;
    }

    vector<double> resistors;

    for (int i = 0; i < n; i++) {
        double resistance;

        cout << "Enter resistance " << i + 1 << ": ";
        cin >> resistance;

        resistors.push_back(resistance);
    }

    cout << "\nResistors:" << endl;

    for (double r : resistors) {
        cout << r << " Ohm" << endl;
    }

    cout << "\nTesting out-of-range access:" << endl;

    try {
        cout << resistors.at(resistors.size()) << endl;
    }
    catch (const out_of_range& e) {
        cout << "Error caught: " << e.what() << endl;
    }

    return 0;
}