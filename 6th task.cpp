#include <iostream>
using namespace std;

double getArea(double l, double w);
double getPerimeter(double l, double w);

int main() {
    double l, w;
    cout<<"enter length"<<endl;
    cout<<"enter width"<<endl;
    cin >> l >> w;

    cout << "Area: " << getArea(l, w) << endl;
    cout << "Perimeter: " << getPerimeter(l, w);

    return 0;
}

double getArea(double l, double w) {
    return l * w;
}

double getPerimeter(double l, double w) {
    return 2 * (l + w);
}