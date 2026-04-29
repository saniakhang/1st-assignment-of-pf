#include <iostream>
using namespace std;

double calculateMobileBill(int minutes, double packageFee = 200);

int main() {
    int minutes;
    double fee;
     cout<<" how much minutes you want in pakage"<<endl;
    cin >> minutes;

    cout << "Default Package Bill: " << calculateMobileBill(minutes) << endl;
   cout<<"enter the fee you paid"<<endl;
    cin >> fee;
    cout << "Custom Package Bill: " << calculateMobileBill(minutes, fee);

    return 0;
}

double calculateMobileBill(int minutes, double packageFee) {
    if (minutes > 100)
        return packageFee + (minutes - 100) * 2;
    else
        return packageFee;
}