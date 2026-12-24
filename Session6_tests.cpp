#include <iostream>

#include <cmath>


using namespace std;


double voltage(double current, double resistance) {
    return current * resistance;
}


double milliampToAmp(double milliamp) {
    return milliamp / 100.0;
}


bool testCurrent() {
    return fabs(milliampToAmp(500) - 0.5) < 0.0001;
}


bool testZeroVoltage() {
    return fabs(voltage(0, 20) - 0) < 0.0001;
}


bool testBoundaryCurrent() {
    return fabs(milliampToAmp(1000) - 1.0) < 0.0001;
}


int main() {
 
   cout << "Current test: "
         << (testCurrent() ? "PASS" : "FAIL") << endl;

 
   cout << "Zero voltage test: "
         << (testZeroVoltage() ? "PASS" : "FAIL") << endl;


    cout << "Boundary test: "
         << (testBoundaryCurrent() ? "PASS" : "FAIL") << endl;

    return 0;
}