#include<iostream>
#include<string>
using namespace std;
int main()
{
   //declarations
  string enrollment, name, branch;
  string firstName, lastName;
  int semester;
  int m1, m2, m3, m4, m5;

    //Output
    // Function to display header
    void displayHeader();
{
    cout<<"--------------------------------------------------"<<endl;
    cout<<" STUDENT RECORD MANAGEMENT SYSTEM                            "<<endl;
    cout<<"--------------------------------------------------"<<endl;
    cout<<""<<endl;
}
// Function to accept student details
void acceptStudentDetails();
{
  cout<<"----------- Student Registration -----------"<<endl;
   cout << "Enter Enrollment Number : ";
   cin >> enrollment;
   cin.ignore();
   cout << "Enter Student Name         : ";
   getline(cin, name);
   cout << "Enter Branch          : ";
   cin >> branch;
   cout<<"Enter semester          :";
    cin>>semester;
    cout<<""<<endl;
    cout<<""<<endl;
    cout<<"Enter subject marks :"<<endl;
    cout<<"Subject 1 :";
    cin>>m1;
    cout<<"Subject 2 :";
    cin>>m2;
    cout<<"Subject 3 :";
    cin>>m3;
    cout<<"Subject 4 :";
    cin>>m4;
    cout<<"Subject 5 :";
    cin>>m5;
    cout<<""<<endl;
}
    //formula
    int total;
    total=m1+m2+m3+m4+m5;
    int percentage;
    percentage=total/5;
     int space = name.find(' ');
    // Function to calculate academic result
     void calculateAcademicResult();
{
    cout<<"--------------------------------------------------"<<endl;
    cout<<"     Academic Report"<<endl;
    cout<<"--------------------------------------------------"<<endl;
    cout<<""<<endl;
    cout<<"Enrollment number :"<<enrollment<<endl;
    firstName = name.substr(0, space);
     lastName = name.substr(space + 1);

    cout << "First Name " ;
    cout << firstName << endl;

    cout << "Last Name ";
    cout << lastName << endl;

    cout<<"Total marks :"<<total<<endl;
    cout<<"Percentage :"<<percentage<<"%"<<endl;
    if(percentage>=90)
    {
       cout<<"Grade:O"<<endl;
    }
    else if(percentage>=80)
    {
       cout<<"Grade: A+"<<endl;
    }

     else if(percentage>=70)
     {
         cout<<"Grade: A"<<endl;
     }
    else if(percentage>=60)
     {
         cout<<"Grade: B+"<<endl;
     }
     else if(percentage>=50)
     {
         cout<<"Grade: B"<<endl;
     }
     else if(percentage>=35)
     {
         cout<<"Grade: C"<<endl;
     }
     else
     {
         cout<<"Failed"<<endl;
     }
     if (percentage>=35)
     {
         cout<<"Result : PASS"<<endl;
     }
     else
     {
         cout<<"Result : FAIL"<<endl;
     }
}
    cout<<"--------------------------------------------"<<endl;
    cout<<"Program Executed Successfully Using User-defined Functions"<<endl;
    cout<<"--------------------------------------------"<<endl;
    return 0;
}
