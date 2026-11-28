#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string employeeName;
    string employeeID;
    double basicSalary;

public:
    void setEmployeeDetails() {
        cout << "Enter employee name: ";
        cin>>employeeName;
        cout << "Enter employee ID: ";
        cin>>employeeID;
        cout << "Enter basic salary (KSh): ";
        cin >> basicSalary;

        while (basicSalary < 0) {
            cout << "Salary cannot be negative. Enter again: ";
            cin >> basicSalary;
        }
    }

    double calculateSalary() const {
        return basicSalary + (0.10 * basicSalary);
    }

    void displayEmployeeDetails() const {
        cout << "\n--- EMPLOYEE DETAILS ---\n"
             << "Name: " << employeeName << '\n'
             << "Employee ID: " << employeeID << '\n'
             << "Basic salary: KSh " << basicSalary << '\n'
             << "Net salary (including 10% allowance): KSh "
             << calculateSalary() << '\n';
    }
};

int main() {
    Employee employee;
    employee.setEmployeeDetails();
    employee.displayEmployeeDetails();
    return 0;
}

