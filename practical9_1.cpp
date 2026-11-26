#include<iostream>
#include<iomanip>
using namespace std;


int main()
{
int intValue=25;
char charValue='A';
float floatValue=85.50f;

cout<<"********************************************\n";
cout<<"---------------MEMORY ADDRESS--------------\n";
cout<<"*************************************\n";

cout<<"\nVariable Information\n";
cout<<"\nInteger Value:"<<intValue;
cout<<"\nMemory Address:"<<&intValue<<"\n";

cout<<"\n character Value:"<<charValue;
cout<<"\nMemory Address:"<<static_cast<void*>(&charValue)<<"\n";

cout<<"\nFloating Value:"<<fixed<<setprecision(2)<<floatValue;
cout<<"\nMemory Adddress:"<<&floatValue<<"\n";

//Part B:Indirect referencing
int*intPtr=&intValue;
cout<<"\n---Indirect Referencing---";
cout<<"Stored Value:"<<*intPtr<<"\n";

*intPtr=30;
cout<<"Modified value:"<<intValue<<"\n";

//Part C:Array access
int arr[5]={10,20,30,40,50};

cout<<"\n---Array using index---\n";
for(int i=0;i<5;i++)
{
   cout<<arr[i]<<" ";
}

cout<<"\n\n---Array using Address-based Access--\n";
for(int i=0;i<5;i++)
{
   cout<<*(arr+i)<<" ";
}

cout<<"\n\nBoth approaches access the same array elements.\n";
return 0;
}
