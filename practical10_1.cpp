#include<iostream>
#include <string>


using namespace std;


struct AcademicInfo
{
     float percentage;
    string grade;
};
struct ContactInfo
{
     string mobileno;
     string Email;
};
struct Student
{
    string enrollmentno;
    string studentname;
    string branch;
    int semester;


    int stud;
     AcademicInfo Academic;
    ContactInfo Contact;
};
void displayStudentDetails(const Student *s)
{
     cout<<"Enrollment Number : ", s->enrollmentno;
     cout<<"Student Name      : ", s->studentname;
     cout<<"Branch         : ", s->branch;
     cout<<"Semester        : ", s->semester;
     cout<<"Percentage      : ", s->Academic.percentage;
     cout<<"Grade          : ", s->Academic.grade;
     cout<<"Mobile Number        : ", s->Contact.mobileno;
     cout<<"Email ID        : ", s->Contact.Email;
}
void updateContactInformation(Student *s)
{
     cout<<"Enter new mobile no:";
     getline(cin>>ws,s->Contact.mobileno);
     cout<<"Enter new email:";
    getline(cin,s->Contact.Email);
}


void displayAcademicInformation(const Student *s)
{


    cout << "\nPercentage: " << s->Academic.percentage;
    cout << "\nGrade: " << s->Academic.grade << '\n';
}


int main()
{
    int stud;
    Student s[100];


    cout<<"*******************************"<<endl;
    cout<<"STUDENT RECORD MANEGMENT SYSTEM"<<endl;
    cout<<"*******************************"<<endl;
    cout<<"Enter No of students:";
    cin>>stud;
    cout<<"Enter Student Details"<<endl;
        for(int i=0;i<stud;i++)
        {
            cout << "\n--- Student " << i + 1 << " ---" << endl;
           cout<<"enter enrollment number : ";
           cin>>s[i].enrollmentno;
           cin.ignore();
           cout<<"enter your name :";
           getline(cin,s[i].studentname);
         cout<<"enter branch : ";
         cin>>s[i].branch;
         cout<<"enter semester : ";
         cin>>s[i].semester;
         cout << endl;
         cout<<"enter percentage: ";
         cin>>s[i].Academic.percentage;
         cout<<"enter grade : ";
         cin>>s[i].Academic.grade;
         cout << "enter mobile no:";
         cin>>s[i].Contact.mobileno;
         cout << "enter Email:";
         cin>>s[i].Contact.Email;
     }


              cout << "Student Records" << endl;
     for(int i=0;i<stud;i++)
     {
           cout << "\n--- Student " << i + 1 << " ---" << endl;
         cout << s[i].enrollmentno;
         cout<<"\t";
         cout << s[i].studentname;
         cout<<"\t";
         cout << s[i].branch;
         cout << endl;
         cout<<"Semester:"<<s[i].semester<<endl;
         cout << "Percentage:" <<s[i].Academic.percentage<<endl;
         cout << "Grade:" <<s[i].Academic.grade<<endl;
         cout << "Mobile:" <<s[i].Contact.mobileno<<endl;
         cout << "Email:" <<s[i].Contact.Email;
     }


}
