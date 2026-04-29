#include <iostream>
using namespace std;

double calculateBill(int units);

int main() {
    int units;
    cout<<"enter units consumed";
    cin >> units;

    cout << "Bill: " << calculateBill(units);
    return 0;
}

double calculateBill(int units) {
    if (units <= 100)
        return units * 10;
    else
        return (100 * 10) + (units - 100) * 15;
}