#include <iostream>
#include <string>
using namespace std;

int main()
{
    string enrollmentNo, studentName, branch, semester;
    long long mobileNo;

    int maths, physics, cpf;
    int total;
    float average, percentage;

    cout << "****************************************" << endl;
    cout << "STUDENT RECORD MANAGEMENT SYSTEM" << endl;
    cout << "****************************************" << endl;

    cout << "\n-------Student Registration------" << endl;

    cout << "Enter Enrollment Number: ";
    cin >> enrollmentNo;

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, studentName);

    cout << "Enter Branch: ";
    getline(cin, branch);

    cout << "Enter Semester: ";
    getline(cin, semester);

    cout << "Enter Mobile Number: ";
    cin >> mobileNo;

    cout << "\n--------------Academic Information------------" << endl;

    cout << "Enter Mathematics Marks: ";
    cin >> maths;

    cout << "Enter Physics Marks: ";
    cin >> physics;

    cout << "Enter Foundation Programming Language Marks: ";
    cin >> cpf;

    total = maths + physics + cpf;
    average = total / 3.0;
    percentage = (total / 300.0) * 100;

    cout << "\n--------------------Academic Summary----------" << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    cout << "\n--------------Student Information-------------" << endl;
    cout << "Enrollment Number: " << enrollmentNo << endl;
    cout << "Student Name: " << studentName << endl;
    cout << "Branch: " << branch << endl;
    cout << "Semester: " << semester << endl;
    cout << "Mobile Number: " << mobileNo << endl;

    return 0;
}
