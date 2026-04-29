#include <iostream>
using namespace std;

double finalSalary(double basicSalary, double bonus = 5000);

int main() {
    double salary, bonus;
    cout<<"enter your salary;";
    cin >> salary;

    cout << "With default bonus: " << finalSalary(salary) << endl;
     cout<<"enter your bonuc;";
    cin >> bonus;
    cout << "With custom bonus: " << finalSalary(salary, bonus);

    return 0;
}

double finalSalary(double basicSalary, double bonus) {
    return basicSalary + bonus;
}