#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Student
{
   string enrollment;
   string name;
   string branch;
     int semester;
     float percentage;
     string grade;
};

// Display all student records using address-based access
void displayStudents(Student *ptr, int n)
{
   cout << "\nSTUDENT RECORDS USING ADDRESS-BASED ACCESS\n";

     for (int i = 0; i < n; i++)
     {
        Student *current = ptr + i;

         cout << "\nAddress: " << current << endl;
         cout << "Enrollment Number: "
            << current->enrollment << endl;
         cout << "Student Name: " << current->name << endl;
         cout << "Branch: " << current->branch << endl;
         cout << "Semester: " << current->semester << endl;
         cout << "Percentage: "
            << current->percentage << "%" << endl;
         cout << "Grade: " << current->grade << endl;
         cout << "-----------------------------------\n";
     }
}

// Calculate class average
float calculateAverage(Student *ptr, int n)
{
   float total = 0;

     for (int i = 0; i < n; i++)
     {
       total += (ptr + i)->percentage;
     }

     return total / n;
}

// Find highest percentage
float findHighest(Student *ptr, int n)
{
   float highest = ptr->percentage;

    for (int i = 1; i < n; i++)
    {
       if ((ptr + i)->percentage > highest)
       {
           highest = (ptr + i)->percentage;
       }
    }

    return highest;
}

// Find lowest percentage
float findLowest(Student *ptr, int n)
{
   float lowest = ptr->percentage;

    for (int i = 1; i < n; i++)
    {
       if ((ptr + i)->percentage < lowest)
       {
           lowest = (ptr + i)->percentage;
       }
    }

    return lowest;
}

int main()
{
   int n;

    cout << "***********************************\n";
    cout << " STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout << "***********************************\n";

    cout << "Enter number of students: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid number of students.\n";
        return 0;
    }

 // Dynamic memory allocation
 Student *students = new Student[n];

 cout << "\nDynamic Memory Allocated Successfully\n";

 // Input student details
 for (int i = 0; i < n; i++)
 {
     cout << "\nStudent " << i + 1 << endl;

     cout << "Enrollment Number: ";
     cin >> students[i].enrollment;

     cout << "Student Name: ";
     getline(cin >> ws, students[i].name);

     cout << "Branch: ";
     cin >> students[i].branch;

     cout << "Semester: ";
     cin >> students[i].semester;

     cout << "Percentage: ";
     cin >> students[i].percentage;

     cout << "Grade: ";
     cin >> students[i].grade;
 }

 // Display records using pointer arithmetic
 displayStudents(students, n);

 // Academic summary
 cout << fixed << setprecision(2);
 cout << "\nACADEMIC SUMMARY\n";
 cout << "Class Average Percentage: "
     << calculateAverage(students, n) << "%\n";

 cout << "Highest Percentage: "
    << findHighest(students, n) << "%\n";

 cout << "Lowest Percentage: "
    << findLowest(students, n) << "%\n";

    // Release dynamically allocated memory
    delete[] students;
    students = nullptr;

    cout << "\nDynamic Memory Released Successfully\n";
    cout << "Address Variable Reset Successfully\n";

    return 0;
}
