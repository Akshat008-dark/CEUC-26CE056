#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
  string enrollmentnumber;
  int semester;
  long long mobilenumber;
  string branch;
  string studentname;

  cout<<"**********************************************"<<endl;
  cout<<"      *STUDENT RECORD MANAGEMENT SYSTEM       "<<endl;
  cout<<"**********************************************"<<endl;

  cout<<"Enter enrollmentnumber:";
  cin>>enrollmentnumber;

  cout<<"Enter studentname:";
  cin>>studentname;

  cout<<"Enter branch:";
  cin>>branch;

  cout<<"Enter semester:";
  cin>>semester;

  cout<<"Enter mobilenumber:";
  cin>>mobilenumber;

  cout<<"------------------------------"<<endl;
  cout<<"      Student Information     "<<endl;
  cout<<"------------------------------"<<endl;

  cout<<"enrollmentnumber:"<<enrollmentnumber<<endl;
  cout<<"studentname:"<<studentname<<endl;
  cout<<"branch:"<<branch<<endl;
  cout<<"semester:"<<semester<<endl;
  cout<<"mobilenumber:"<<mobilenumber<<endl;



  return 0;
}
