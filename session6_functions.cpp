#include <iostream>

using namespace std;


// Calculate voltage

double voltage(double current, double resistance) {
    return current * resistance;
}


// Convert milliamps to amps

double milliampToAmp(double milliamp) {
    return milliamp / 1000.0;
}


int main() {

    double current = 0.5;

    double resistance = 20;

    double milliamp = 500;


    cout << "Voltage = "
         << voltage(current, resistance)
         << " V" << endl;

    cout << "Current = "
         << milliampToAmp(milliamp)
         << " A" << endl;

    return 0;
}