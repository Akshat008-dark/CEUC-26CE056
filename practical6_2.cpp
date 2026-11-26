#include <iostream>
#include <string>
using namespace std;
struct Participant
{
     string id;
     string name;
     int score;
};
int main()
{
     Participant p[5] =
     {
         {"101", "Aarav", 89},
         {"102", "Meera", 87},
         {"103", "Karan", 91},
         {"104", "Neha", 82},
         {"105", "Riya", 76}
     };
     string searchID;
     bool found = false;
     cout << "********************************************" << endl;
     cout << "         SPORTS EVENT SCORE ANALYSIS" << endl;
     cout << "********************************************" << endl;
     // Search Participant
     cout << "\nSearch Participant" << endl;
     cout << "Enter Participant ID: ";
     cin >> searchID;


     for(int i = 0; i < 5; i++)
     {
          if(p[i].id == searchID)
          {
              cout << "--------------------------------------" << endl;
              cout << "Participant Found" << endl;
              cout << "--------------------------------------" << endl;
              cout << "ID     : " << p[i].id << endl;
              cout << "Name : " << p[i].name << endl;
              cout << "Score : " << p[i].score << endl;


              found = true;
              break;
          }
     }
     if(!found)
     {
         cout << "Participant Not Found" << endl;
     }


     // Sorting in descending order of score
     for(int i = 0; i < 5 - 1; i++)
     {
         for(int j = 0; j < 5 - i - 1; j++)
         {
             if(p[j].score < p[j + 1].score)
             {
                 Participant temp = p[j];
                 p[j] = p[j + 1];
                 p[j + 1] = temp;
             }
         }
     }


     // Ranking List
     cout << "--------------------------------------" << endl;
     cout << "Ranking List" << endl;
     cout << "--------------------------------------" << endl;
     cout << "Rank\tName\tScore" << endl;
     for(int i = 0; i < 5; i++)
     {
         cout << i + 1 << " "
             << p[i].name << " "
             << p[i].score << endl;
     }


     // Top Three Performers
     cout << "--------------------------------------" << endl;
     cout << "Top Three Performers" << endl;
     cout << "--------------------------------------" << endl;


     for(int i = 0; i < 3; i++)
     {
         cout << i + 1 << ". "
            << p[i].name << " - "
            << p[i].score << endl;
     }


     return 0;
}
