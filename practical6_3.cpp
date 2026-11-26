#include <iostream>
#include <string>
using namespace std;

int main()
{
 string enrollment[100];
 string name[100];
 float percentage[100];
 string grade[100];

 int n;

 cout << "********************************************" << endl;
 cout << "   STUDENT RECORD MANAGEMENT SYSTEM" << endl;
 cout << "********************************************" << endl;

 // Enter number of students
 cout << "Enter Number of Students : ";
 cin >> n;

 // Enter student details
 cout << "Enter Student Details" << endl;

 for(int i = 0; i < n; i++)
 {
    cout << "Enter Enrollment Number : ";
    cin >> enrollment[i];

     cout << "Enter Student Name           : ";
     cin.ignore();
     getline(cin, name[i]);

     cout << "Enter Percentage        : ";
     cin >> percentage[i];

     cout << "Enter Grade           : ";
     cin >> grade[i];
 }

 // Display current records
 cout << "\n----------------------------------------" << endl;
 cout << "Current Student Records" << endl;
 cout << "----------------------------------------" << endl;

 for(int i = 0; i < n; i++)
 {
    cout << enrollment[i] << " "
       << name[i] << " "
       << percentage[i] << " "
       << grade[i] << endl;
 }


 // INSERT NEW STUDENT
 int position;

 cout << "----------------------------------------" << endl;
 cout << "Insert New Student" << endl;

 cout << "Enter Position : ";
 cin >> position;

 int index = position - 1;

 string newEnrollment;
 string newName;
 float newPercentage;
 string newGrade;

 cout << "Enter Enrollment Number : ";
 cin >> newEnrollment;

 cout << "Enter Student Name             : ";
 cin.ignore();
 getline(cin, newName);

 cout << "Enter Percentage          : ";
 cin >> newPercentage;

 cout << "Enter Grade             : ";
 cin >> newGrade;

 // Shift records to right
 for(int i = n; i > index; i--)
 {
    enrollment[i] = enrollment[i - 1];
    name[i] = name[i - 1];
    percentage[i] = percentage[i - 1];
    grade[i] = grade[i - 1];
 }

 // Insert new record
 enrollment[index] = newEnrollment;
 name[index] = newName;
 percentage[index] = newPercentage;
 grade[index] = newGrade;

 n++;

 cout << "\nRecord Inserted Successfully." << endl;


 // Display updated records
 cout << "\n----------------------------------------" << endl;
 cout << "Updated Student Records" << endl;
 cout << "----------------------------------------" << endl;

 for(int i = 0; i < n; i++)
 {
    cout << enrollment[i] << " "
       << name[i] << " "
       << percentage[i] << " "
       << grade[i] << endl;
 }


 // UPDATE STUDENT RECORD
 string searchEnrollment;
 float newPercent;
 bool found = false;

 cout << "----------------------------------------" << endl;
 cout << "Update Student Record" << endl;

 cout << "Enter Enrollment Number : ";
 cin >> searchEnrollment;

 for(int i = 0; i < n; i++)
 {
    if(enrollment[i] == searchEnrollment)
    {
       cout << "Enter New Percentage : ";
       cin >> newPercent;

        cout << "Enter New Grade         : ";
        cin >> newGrade;

        percentage[i] = newPercent;
        grade[i] = newGrade;

        found = true;

        cout << "\nRecord Updated Successfully." << endl;
        break;
    }
 }

 if(found == false)
 {
    cout << "Record Not Found." << endl;
 }


 // DELETE STUDENT RECORD
 int deletePosition;

 cout << "----------------------------------------" << endl;
 cout << "Delete Student Record" << endl;

 cout << "Enter Position : ";
 cin >> deletePosition;

 int deleteIndex = deletePosition - 1;

 if(deleteIndex >= 0 && deleteIndex < n)
 {
    // Shift records to left
    for(int i = deleteIndex; i < n - 1; i++)
    {
       enrollment[i] = enrollment[i + 1];
       name[i] = name[i + 1];
       percentage[i] = percentage[i + 1];
       grade[i] = grade[i + 1];
    }

     n--;

     cout << "Record Deleted Successfully." << endl;
 }
 else
 {
    cout << "Invalid Position." << endl;
    }


    // FINAL RECORDS
    cout << "----------------------------------------" << endl;
    cout << "Final Student Records" << endl;
    cout << "----------------------------------------" << endl;

    for(int i = 0; i < n; i++)
    {
       cout << enrollment[i] << " "
          << name[i] << " "
          << percentage[i] << " "
          << grade[i] << endl;
    }

    return 0;
}
