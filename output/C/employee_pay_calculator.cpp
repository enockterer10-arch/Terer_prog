//Enock Kibet Terer
//BCS-05-0026/2025

//Employee pay calculator program in cpp
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    string name;
    float hoursWorked, ratePerHour;
    float basicPay, tax, netPay;

    // i. Prompt user for input
    cout << "Enter employee name: ";
    getline(cin, name);

    cout << "Enter hours worked: ";
    cin >> hoursWorked;

    cout << "Enter rate per hour: ";
    cin >> ratePerHour;

    // ii. Calculate basic pay
    basicPay = hoursWorked * ratePerHour;

    // iii. Calculate tax using if-else
    if (basicPay > 50000) {
        tax = 0.20 * basicPay;   // 20% of basic pay
    } else if (basicPay >= 20000) {
        tax = 0.10 * basicPay;   // 10% of basic pay
    } else {
        tax = 0;                  // Zero tax
    }

    // iv. Calculate net pay
    netPay = basicPay - tax;

    // Display results
    cout << fixed << setprecision(2);
    cout << "\n--- Payslip for " << name << " ---" << endl;
    cout << "Basic Pay : " << basicPay << endl;
    cout << "Tax       : " << tax << endl;
    cout << "Net Pay   : " << netPay << endl;

    return 0;
}