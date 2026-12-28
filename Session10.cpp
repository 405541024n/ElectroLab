#include <iostream>

using namespace std;

int main() {

    // Part 1: Find maximum of each column
    int a[2][3] = {
        {2, 4, 6},
        {4, 6, 8}
    };

    cout << "Maximum of each column:\n";

    for (int j = 0; j < 3; j++) {
        int maximum = a[0][j];

        for (int i = 1; i < 2; i++) {
            if (a[i][j] > maximum) {
                maximum = a[i][j];
            }
        }

        cout << maximum << " ";
    }

    // Part 2: Selection Sort
    double voltage[5];
    int comparisons = 0;

    cout << "\n\nEnter 5 voltages:\n";

    for (int i = 0; i < 5; i++) {
        cin >> voltage[i];
    }

    for (int i = 0; i < 4; i++) {
        int minIndex = i;

        for (int j = i + 1; j < 5; j++) {
            comparisons++;

            if (voltage[j] < voltage[minIndex]) {
                minIndex = j;
            }
        }

        double temp = voltage[i];
        voltage[i] = voltage[minIndex];
        voltage[minIndex] = temp;
    }

    cout << "\nSorted voltages:\n";

    for (int i = 0; i < 5; i++) {
        cout << voltage[i] << " ";
    }

    cout << "\nNumber of comparisons: " << comparisons << endl;

    return 0;
}