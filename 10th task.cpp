#include <iostream>
using namespace std;

double attendancePercentage(int attended, int total);
string checkEligibility(double percentage);

int main() {
    int attended, total;
    cout<<"your attendance"<<endl;
       cout<<"total attendance"<<endl;
    cin >> attended >> total;

    double per = attendancePercentage(attended, total);
    cout << "Percentage: " << per << "%" << endl;
    cout << "Eligibility: " << checkEligibility(per);

    return 0;
}

double attendancePercentage(int attended, int total) {
    return (attended * 100.0) / total;
}

string checkEligibility(double percentage) {
    if (percentage >= 75)
        return "Eligible";
    else
        return "Not Eligible";
}