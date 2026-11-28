#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double celsius;
    double fahrenheit;

    // Prompt the user for input
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    // Convert Celsius to Fahrenheit using floating-point division
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    // Display the result rounded to 2 decimal places
    cout << fixed << setprecision(2);
    cout << celsius << " C = " << fahrenheit << " F" << endl;

    return 0;
}