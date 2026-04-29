#include <iostream>
using namespace std;

double calculateFee(double tuition, double lab, double library);

int main() {
    double t, l, lib;
    cout<<"enter t:"<<"enter l:"<<"enter lib :"<<endl;
    cin >> t >> l >> lib;

    cout << "Total Fee: " << calculateFee(t, l, lib);
    return 0;
}

double calculateFee(double tuition, double lab, double library) {
    return tuition + lab + library;
}