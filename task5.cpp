#include <iostream>
#include <string>
using namespace std;

class Worker {
private:
    string empName;
    double baseSalary;
    double taxRate;

public:
    void inputData() {
        cout << "Enter worker name: ";
        cin.ignore();
        getline(cin, empName);

        cout << "Enter monthly salary: ";
        cin >> baseSalary;

        cout << "Enter tax rate (%): ";
        cin >> taxRate;
    }

    double calculateNetSalary() {
        double taxAmount = baseSalary * (taxRate / 100);
        return baseSalary - taxAmount;
    }

    void changeTaxRate(double newRate) {
        taxRate = newRate;
        cout << "New tax rate applied: " << taxRate << "%" << endl;
        cout << "Salary after tax update: " << calculateNetSalary() << endl;
    }

    void showDetails() {
        cout << "Employee Name: " << empName << endl;
        cout << "Gross Salary: " << baseSalary << endl;
        cout << "Net Salary: " << calculateNetSalary() << endl;
    }
};

int main() {
    Worker w;

    w.inputData();
    cout << endl;

    w.showDetails();
    cout << endl;

    w.changeTaxRate(3);

    return 0;
}
