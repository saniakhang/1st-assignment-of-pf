#include <iostream>
using namespace std;

double calculateSubtotal(double a, double b, double c);
double applyTax(double subtotal, double taxRate = 5);

int main() {
    double a, b, c;
    cout<<"price of item a"<<endl;
      cout<<"price of item b"<<endl;
        cout<<"price of item c"<<endl;
    cin >> a >> b >> c;

    double subtotal = calculateSubtotal(a, b, c);
    cout << "Subtotal: " << subtotal << endl;

    cout << "With default tax: " << applyTax(subtotal) << endl;

    double tax;
    cout<<"enter the tex";
    cin >> tax;
    cout << "With custom tax: " << applyTax(subtotal, tax);

    return 0;
}

double calculateSubtotal(double a, double b, double c) {
    return a + b + c;
}

double applyTax(double subtotal, double taxRate) {
    return subtotal + (subtotal * taxRate / 100);
}