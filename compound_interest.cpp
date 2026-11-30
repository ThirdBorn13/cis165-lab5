
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double principal;
    double annual_rate;
    int times_compounded;

    cout << "Enter the principal balance: $";
    cin >> principal;

    cout << "Enter the annual interest rate (%): ";
    cin >> annual_rate;

    cout << "Enter the number of times compounded: ";
    cin >> times_compounded;

    double rate = annual_rate / 100.0;

    double amount = principal * pow(1.0 + rate / times_compounded,
                                    times_compounded);

    double interest_earned = amount - principal;

    cout << fixed << setprecision(2);
    cout << endl;
    cout << left << setw(25) << "Interest Rate:"
         << right << setw(10) << annual_rate << "%" << endl;

    cout << left << setw(25) << "Times Compounded:"
         << right << setw(10) << times_compounded << endl;

    cout << left << setw(25) << "Principal:"
         << "$" << right << setw(10) << principal << endl;

    cout << left << setw(25) << "Interest Earned:"
         << "$" << right << setw(10) << interest_earned << endl;

    cout << left << setw(25) << "Amount in Savings:"
         << "$" << right << setw(10) << amount << endl;

    return 0;
}
