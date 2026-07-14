#include <iostream>
using namespace std;

int main() {
    float temp, c, f, k;
    char unit;

    cout << "Enter temperature value: ";
    cin >> temp;

    cout << "Enter unit (C/F/K): ";
    cin >> unit;

    if (unit == 'C' || unit == 'c') {
        f = (temp * 9 / 5) + 32;
        k = temp + 273.15;

        cout << "Fahrenheit = " << f << endl;
        cout << "Kelvin = " << k << endl;
    }
    else if (unit == 'F' || unit == 'f') {
        c = (temp - 32) * 5 / 9;
        k = c + 273.15;

        cout << "Celsius = " << c << endl;
        cout << "Kelvin = " << k << endl;
    }
    else if (unit == 'K' || unit == 'k') {
        c = temp - 273.15;
        f = (c * 9 / 5) + 32;

        cout << "Celsius = " << c << endl;
        cout << "Fahrenheit = " << f << endl;
    }
    else {
        cout << "Invalid unit!" << endl;
    }

    return 0;
}
