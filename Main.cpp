#include <iostream>
#include <iomanip>
using namespace std;

double getFederalTaxRate(double salary) {
    if (salary < 5000)
        return 0.0;
    else if (salary < 10000)
        return 0.06;
    else if (salary < 20000)
        return 0.15;
    else if (salary < 40000)
        return 0.20;
    else if (salary < 60000)
        return 0.25;
    else
        return 0.30;
}

int main() {

    string ssn[] = {"30601234", "340809999", "350905555", "360114321"};
    string firstName[] = {"Patty", "Jim", "Earl", "Frank"};
    string middleInitial[] = {"O", "N", "E", "N"};
    string lastName[] = {"Furniture", "Nasium", "Bird", "Stein"};
    double salary[] = {55000, 22000, 39000, 66000};
    int insurance[] = {1, 2, 1, 2};
    char retirement[] = {'Y', 'N', 'Y', 'N'};

    cout << fixed << setprecision(2);

    for (int i = 0; i < 4; i++) {

        double federalTax = salary[i] * getFederalTaxRate(salary[i]);
        double stateTax = salary[i] * 0.06;
        double insuranceCost = insurance[i] * 100;

        double retirementCost = 0;
        if (retirement[i] == 'Y')
            retirementCost = salary[i] * 0.06;

        double totalDeductions = federalTax + stateTax + insuranceCost + retirementCost;
        double monthlyPayroll = (salary[i] - totalDeductions) / 12;

        cout << "SSN: " << ssn[i] << endl;
        cout << "Name: " << lastName[i] << ", "
             << firstName[i] << " " << middleInitial[i] << "." << endl;
        cout << "Monthly Payroll: $" << monthlyPayroll << endl;
        cout << "-----------------------------" << endl;
    }

    return 0;
}
