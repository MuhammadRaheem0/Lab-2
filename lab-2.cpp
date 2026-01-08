#include <iostream>
using namespace std;

int main() {
    int celcius;
    cout << "Enter the temperature in Celsius: ";
    cin >> celcius;

    int fahrenheit = (celcius * 9 / 5) + 32;
    cout << "Temperature in Fahrenheit: " << fahrenheit << endl;

    return 0;
}