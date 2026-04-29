#include <iostream>
using namespace std;

double applyDiscount(double price, double discount = 10);

int main() {
    double price, discount;
    cout<<"enetr the price";
    cin >> price;

    cout << "Default Discount Price: " << applyDiscount(price) << endl;
    cout<<"enter the dicsount;";
    cin >> discount;
    cout << "Custom Discount Price: " << applyDiscount(price, discount);

    return 0;
}

double applyDiscount(double price, double discount) {
    return price - (price * discount / 100);
}