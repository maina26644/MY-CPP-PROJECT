#include <iostream>
#include <fstream>
using namespace std;

struct Student
{
    char name[50];
    char registrationNumber[30];
    float totalMarks;
};

int main()
{
    Student student;

    ifstream file("results.dat", ios::binary);

    if (!file)
    {
        cout << "Error opening results.dat!" << endl;
        cout << "Make sure the binary file exists in the program folder." << endl;
        return 1;
    }

    cout << "STUDENT EXAMINATION RESULTS" << endl;
    cout << "---------------------------" << endl;

    while (file.read(reinterpret_cast<char*>(&student), sizeof(Student)))
    {
        cout << "Student Name: " << student.name << endl;
        cout << "Registration Number: " << student.registrationNumber << endl;
        cout << "Total Marks: " << student.totalMarks << endl;
        cout << "---------------------------" << endl;
    }

    file.close();
    return 0;
}
