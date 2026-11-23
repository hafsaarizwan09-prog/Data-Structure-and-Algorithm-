#include <iostream>
using namespace std;

int main() {
    int number, binary[32], i = 0;

    cout << "Enter a non-negative number: ";
    cin >> number;

    if (number < 0) {
        cout << "Please enter a non-negative number." << endl;
        return 0;
    }

    if (number == 0) {
        cout << "Binary: 0" << endl;
        return 0;
    }

    while (number > 0) {
        binary[i] = number % 2;
        number = number / 2;
        i++;
    }

    cout << "Binary: ";
    for (int j = i - 1; j >= 0; j--) {
        cout << binary[j];
    }
    cout << endl;

    return 0;
}