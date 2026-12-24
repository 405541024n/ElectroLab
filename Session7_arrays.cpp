#include <iostream>

using namespace std;


int main() {
 
   int numbers[4] = {8, 15, 3, 24};


    int minimum = numbers[0];
    int maximum = numbers[0];

    int sum = 0;


    for (int i = 0; i < 4; i++) {

        if (numbers[i] < minimum)
            minimum = numbers[i];


        if (numbers[i] > maximum)
            maximum = numbers[i];


        sum += numbers[i];
 
   }

 
   double average = sum / 4.0;


    cout << "Minimum = " << minimum << endl;
    cout << "Maximum = " << maximum << endl;

    cout << "Average = " << average << endl;

    double r1 = 10;

    double r2 = 10;

    double equivalent = (r1 * r2) / (r1 + r2);

    cout << "Parallel resistance = " << equivalent << endl;

    cout << "Half of each resistance = " << r1 / 2 << endl;

    return 0;
}