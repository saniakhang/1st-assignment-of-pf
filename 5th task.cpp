#include <iostream>
using namespace std;

double findAverage(int m1, int m2, int m3);
string checkResult(double avg);

int main() {
    int a, b, c;
    cout<<"marks of subject a"<<endl;
    cout<<"marks of subject b"<<endl;
    cout<<"marks of subject c"<<endl;
    cin >> a >> b >> c;

    double avg = findAverage(a, b, c);
    cout << "Average: " << avg << endl;
    cout << "Result: " << checkResult(avg);

    return 0;
}

double findAverage(int m1, int m2, int m3) {
    return (m1 + m2 + m3) / 3.0;
}

string checkResult(double avg) {
    if (avg >= 50)
        return "Pass";
    else
        return "Fail";
}