#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    void inputStudentData() {
        cout << "Enter student name: ";
        cin>>studentName;
        cout << "Enter admission number: ";
        cin>> admissionNumber;
        cout << "Enter fee balance (KSh): ";
        cin >> feeBalance;

        while (feeBalance < 0) {
            cout << "Fee balance cannot be negative. Enter again: ";
            cin >> feeBalance;
        }
    }

    void makePayment() {
        double payment;
        cout << "Enter payment amount (KSh): ";
        cin >> payment;

        while (payment <= 0) {
            cout << "Payment must be greater than zero. Enter again: ";
            cin >> payment;
        }

        if (payment > feeBalance) {
            cout << "Payment is greater than the fee balance. Payment not processed.\n";
        } else {
            feeBalance -= payment;
            cout << "Payment successful.\n";
        }
    }

    void displayStatus() const {

        cout << "\n--- STUDENT FEE STATUS ---\n"
             << "Student name: " << studentName << '\n'
             << "Admission number: " << admissionNumber << '\n'
             << "Remaining fee balance: KSh " << feeBalance << '\n';
    }
};

int main() {
    Student student;
    student.inputStudentData();
    student.makePayment();
    student.displayStatus();
    return 0;
}
