#include <iostream>
#include <string>

using namespace std;

class MedicalStaff {
protected:
    string staffName;
    string staffID;

public:
    MedicalStaff(string name, string id) : staffName(name), staffID(id) {}

    void displayDetails() const {
        cout << "Staff name: " << staffName << '\n'
             << "Staff ID: " << staffID << '\n';
    }

    virtual double calculateSalary() const = 0;
    virtual ~MedicalStaff() = default;
};

class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    Doctor(string name, string id, double basic, double extra)
        : MedicalStaff(name, id), basicSalary(basic), allowance(extra) {}

    double calculateSalary() const override {
        return basicSalary + allowance;
    }
};

class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    Nurse(string name, string id, double basic, double overtime)
        : MedicalStaff(name, id), basicSalary(basic), overtimePay(overtime) {}

    double calculateSalary() const override {
        return basicSalary + overtimePay;
    }
};

int main() {
    Doctor doctor("Jane Wanjiku", "DOC001", 80000, 15000);
    Nurse nurse("Peter Otieno", "NUR001", 45000, 5000);

    MedicalStaff* staff = nullptr;


    staff = &doctor;
    cout << "\n--- DOCTOR DETAILS ---\n";
    staff->displayDetails();
    cout << "Total salary: KSh " << staff->calculateSalary() << '\n';

    staff = &nurse;
    cout << "\n--- NURSE DETAILS ---\n";
    staff->displayDetails();
    cout << "Total salary: KSh " << staff->calculateSalary() << '\n';

    return 0;
}
