#include <iostream>
using namespace std;

double celsiusToFahrenheit(double c);

int main() {
    double c;
    cout<<"tem in celcius"<<endl;
    cin >> c;

    cout << "Fahrenheit: " << celsiusToFahrenheit(c);
    return 0;
}

double celsiusToFahrenheit(double c) {
    return (c * 9 / 5) + 32;
}