
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    const int MONTHS_PER_YEAR = 12;

    double loan_amount;
    double annual_rate;
    int number_of_payments;

    cout << "Enter the loan amount: $";
    cin >> loan_amount;

    cout << "Enter the annual interest rate (%): ";
    cin >> annual_rate;

    cout << "Enter the number of monthly payments: ";
    cin >> number_of_payments;

    double monthly_rate = annual_rate / 100.0 / MONTHS_PER_YEAR;

    double rate_factor = pow(1.0 + monthly_rate, number_of_payments);

    double monthly_payment = (monthly_rate * rate_factor)
                             / (rate_factor - 1.0) * loan_amount;

    double amount_paid_back = monthly_payment * number_of_payments;

    double interest_paid = amount_paid_back - loan_amount;

    double monthly_percentage = monthly_rate * 100.0;

    cout << fixed << setprecision(2);
    cout << endl;

    cout << left << setw(25) << "Loan Amount:"
         << "$" << right << setw(10) << loan_amount << endl;

    cout << left << setw(25) << "Monthly Interest Rate:"
         << right << setw(10) << monthly_percentage << "%" << endl;

    cout << left << setw(25) << "Number of Payments:"
         << right << setw(10) << number_of_payments << endl;

    cout << left << setw(25) << "Monthly Payment:"
         << "$" << right << setw(10) << monthly_payment << endl;

    cout << left << setw(25) << "Amount Paid Back:"
         << "$" << right << setw(10) << amount_paid_back << endl;

    cout << left << setw(25) << "Interest Paid:"
         << "$" << right << setw(10) << interest_paid << endl;

    return 0;
}
