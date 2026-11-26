#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    cout << "********************************************" << endl;
    cout << "STUDENT RECORD MANAGEMENT SYSTEM" << endl;
    cout << "********************************************" << endl;

    // Part A - Create and Write Student Records
    ofstream fout("StudentRecords.txt");

    if (!fout)
    {
        cout << "Student Record File Cannot Be Created." << endl;
        return 0;
    }

    cout << "StudentRecords.txt Created Successfully" << endl;
    cout << "   " << endl;

    int numberOfStudents;

    cout << "Enter Number of Students : ";
    cin >> numberOfStudents;

    for (int i = 1; i <= numberOfStudents; i++)
    {
        string enrollmentNumber;
        string studentName;
        string branch;
        int semester;
        float percentage;
        string grade;

        cout << "\nStudent " << i << endl;

        cout << "Enrollment Number : ";
        cin >> enrollmentNumber;

        cin.ignore();

        cout << "Student Name : ";
        getline(cin, studentName);

        cout << "Branch : ";
        cin >> branch;

        cout << "Semester : ";
        cin >> semester;

        cout << "Percentage : ";
        cin >> percentage;

        cout << "Grade : ";
        cin >> grade;

        fout << enrollmentNumber << endl;
        fout << studentName << endl;
        fout << branch << endl;
        fout << semester << endl;
        fout << percentage << endl;
        fout << grade << endl;

        cout << "        " << endl;
    }

    fout.close();

    cout << "Student Records Stored Successfully" << endl;
    cout << "   " << endl;

    // Part B - Read and Display Student Records
    ifstream fin("StudentRecords.txt");

    if (!fin)
    {
        cout << "Student Record File Cannot Be Opened for Reading." << endl;
        return 0;
    }

    cout << "Reading StudentRecords.txt" << endl;

    int count = 1;

    string enrollmentNumber;
    string studentName;
    string branch;
    string semester;
    string percentage;
    string grade;

    while (getline(fin, enrollmentNumber))
    {
        getline(fin, studentName);
        getline(fin, branch);
        getline(fin, semester);
        getline(fin, percentage);
        getline(fin, grade);

        cout << "Enrollment : " << enrollmentNumber << endl;
        cout << "Name : " << studentName << endl;
        cout << "Branch : " << branch << endl;
        cout << "Semester : " << semester << endl;
        cout << "Percentage : " << percentage << endl;
        cout << "Grade : " << grade << endl;

        cout << "      " << endl;

        count++;
    }

    fin.close();

    cout << "End of File Reached Successfully" << endl;
    cout << " " << endl;

    // Part C - Backup Student Records
    ifstream source("StudentRecords.txt");
    ofstream backup("BackupStudentRecords.txt");

    if (!source || !backup)
    {
        cout << "Backup File Cannot Be Created." << endl;
        return 0;
    }

    cout << "Creating BackupStudentRecords.txt" << endl;

    string data;

    while (getline(source, data))
    {
        backup << data << endl;
    }

    source.close();
    backup.close();

    cout << "Backup Completed Successfully" << endl;
    cout << "     " << endl;

    cout << "Program Executed Successfully" << endl;
    cout << "     " << endl;

    return 0;
}
