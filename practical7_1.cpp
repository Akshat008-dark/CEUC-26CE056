#include <iostream>
#include <string>
using namespace std;

int main()
{
   string enrollment, name, branch;
   string keyword;
   string firstName, lastName;
   string reference;

  cout << "********************************************" << endl;
  cout << "    STUDENT RECORD MANAGEMENT SYSTEM" << endl;
  cout << "********************************************" << endl;

  cout << "Enter Enrollment Number : ";
  cin >> enrollment;

  cin.ignore();

  cout << "Enter Student Name              : ";
  getline(cin, name);

  cout << "Enter Branch             : ";
  cin >> branch;

  cout << "--------------------------------------------" << endl;

  reference = name + "-" + enrollment;

  cout << "Student Reference" << endl;
  cout << reference << endl;

  cout << "--------------------------------------------" << endl;

  int space = name.find(' ');

  firstName = name.substr(0, space);
  lastName = name.substr(space + 1);

    cout << "First Name" << endl;
    cout << firstName << endl;

    cout << "Last Name" << endl;
    cout << lastName << endl;

    cout << "--------------------------------------------" << endl;

    cout << "Enter Keyword : ";
    cin >> keyword;

    if (name.find(keyword) != string::npos)
    {
        cout << "Keyword Found." << endl;
    }
    else
    {
        cout << "Keyword Not Found." << endl;
    }

    cout << "--------------------------------------------" << endl;

    cout << "Student Report" << endl;
    cout << "Enrollment Number : " << enrollment << endl;
    cout << "Student Name      : " << name << endl;
    cout << "Branch        : " << branch << endl;

    return 0;
}
