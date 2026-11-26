#include <iostream>
using namespace std;
int main()
{
int n;
cout<<"****************************************************************************************************************"<<endl;
cout<<"                 SPORTS EVENT SCORE ANALYSIS"<<endl;
cout<<"****************************************************************************************************************"<<endl;
cout<<""<<endl;


//No. of participants
cout<<"Enter number of participants: ";
cin>>n;


//Array
string participantname[5];
string id[5];
int score[5];


for(int i=0;i<n;i++)
{
    cout<<"Enter participant's ID: ";
    cin>>id[i];
    cout<<"Enter participant's name: ";
    cin>>participantname[i];
    cout<<"Enter score: ";
    cin>>score[i];
    cout<<"";


}
//Display
cout<<"****************************************************************************************************************"<<endl;
cout<<" Participant's details"<<endl;
cout<<"****************************************************************************************************************"<<endl;


cout<<"ID NAME SCORE"<<endl;


for (int i=0;i<n;i++)
{
    cout<<id[i]<<" ";
    cout<<participantname[i]<<" ";
    cout<<score[i]<<endl;
}
return 0;
}
