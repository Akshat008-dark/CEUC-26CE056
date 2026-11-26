#include<iostream>
using namespace std;


int main(){


  int n;
  float marks,total,average,percentage;


  cout<<"\n******************************************************\n";
  cout<<" STUDENT RECORD MANAGEMENT SYSTEM\n";
  cout<<"********************************************************\n";


  cout<<"Enter number of the subjects:";
  cin>>n;
  cout<<""<<endl;


  for(int i=1;i<=n;i++)
  {
      cout<<"Enter marks of Subject"<<i<<":";
      cin>>marks;
      total=total+marks;
 }
 average=total/n;




     cout<<"\n******************************************************\n";
 cout<<" Academic Result\n";
 cout<<"********************************************************\n";


 cout<<"Total marks:"<<total<<endl;
 cout<<"Average Marks:"<<average<<endl;
 cout<<"Percentage:"<<average<<"%"<<endl;




  if (average >= 40)
          {
              cout<<"Result : PASS"<<endl;
          }
          else
              cout<<"Result : FAIL"<<endl;


 if(average>=90)
 {
      cout<<"Grade:O"<<endl;
      cout<<"Performance:Outstanding"<<endl;
 }


 else if(average>=80)
 {
      cout<<"Grade:A+"<<endl;
      cout<<"Performance:Excellent"<<endl;
 }


 else if(average>=70)
 {
     cout<<"Grade:A"<<endl;
     cout<<"Performance:Very good"<<endl;
 }


 else if(average>=60)
 {
     cout<<"Grade:B+"<<endl;
     cout<<"Performance:Good"<<endl;
 }


 else if(average>=50)
 {
     cout<<"Grade:B"<<endl;
     cout<<"Performance:Satisfactory"<<endl;
 }


 else if(average>=40)
 {
     cout<<"Grade:C"<<endl;
     cout<<"Performance:Needs Improvement"<<endl;
 }


 else
 {
        cout<<"Failed"<<endl;
    }
    return 0;
}
