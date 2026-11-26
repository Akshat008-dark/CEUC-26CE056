#include <iostream>
using namespace std;

int main()
{
   // MATRIX MULTIPLICATION

  int A[3][3], B[3][3], C[3][3];

  cout << "********************************************" << endl;
  cout << "     MATRIX MULTIPLICATION" << endl;
  cout << "********************************************" << endl;

  // Input First Matrix
  cout << "\nEnter First Matrix (3 x 3):" << endl;

  for(int i = 0; i < 3; i++)
  {
     for(int j = 0; j < 3; j++)
     {
        cin >> A[i][j];
     }
  }

  // Input Second Matrix
  cout << "\nEnter Second Matrix (3 x 3):" << endl;

  for(int i = 0; i < 3; i++)
  {
     for(int j = 0; j < 3; j++)
     {
        cin >> B[i][j];
     }
  }

  for(int i = 0; i < 3; i++)
  {
     for(int j = 0; j < 3; j++)
     {
        C[i][j] = 0;
     }
  }


 // Matrix Multiplication
 for(int i = 0; i < 3; i++)
 {
    for(int j = 0; j < 3; j++)
    {
       for(int k = 0; k < 3; k++)
       {
          C[i][j] = C[i][j] + A[i][k] * B[k][j];
       }
    }
 }

 // Display First Matrix
 cout << "\nFirst Matrix" << endl;

 for(int i = 0; i < 3; i++)
 {
    for(int j = 0; j < 3; j++)
    {
       cout << A[i][j] << " ";
    }
    cout << endl;
 }

 // Display Second Matrix
 cout << "\nSecond Matrix" << endl;

 for(int i = 0; i < 3; i++)
 {
    for(int j = 0; j < 3; j++)
    {
       cout << B[i][j] << " ";
    }
    cout << endl;
 }

 // Display Result Matrix
 cout << "\nResultant Matrix" << endl;

 for(int i = 0; i < 3; i++)
 {
    for(int j = 0; j < 3; j++)
    {
       cout << C[i][j] << " ";
     }
     cout << endl;
 }



 cout << "\n\n********************************************" << endl;
 cout << "      MERGE SORTED ARRAYS" << endl;
 cout << "********************************************" << endl;

 int n1, n2;

 cout << "\nEnter size of First Array: ";
 cin >> n1;

 int arr1[100];

 cout << "Enter First Sorted Array:" << endl;

 for(int i = 0; i < n1; i++)
 {
    cin >> arr1[i];
 }

 cout << "\nEnter size of Second Array: ";
 cin >> n2;

 int arr2[100];

 cout << "Enter Second Sorted Array:" << endl;

 for(int i = 0; i < n2; i++)
 {
    cin >> arr2[i];
 }

 int arr3[200];

 int i = 0;
 int j = 0;
 int k = 0;

 // Merge both arrays
 while(i < n1 && j < n2)
 {
     if(arr1[i] < arr2[j])
     {
        arr3[k] = arr1[i];
        i++;
     }
     else
     {
        arr3[k] = arr2[j];
        j++;
     }

     k++;
 }

 // Copy remaining elements of first array
 while(i < n1)
 {
    arr3[k] = arr1[i];
    i++;
    k++;
 }

 // Copy remaining elements of second array
 while(j < n2)
 {
    arr3[k] = arr2[j];
    j++;
    k++;
 }

 // Display First Array
 cout << "\nFirst Array" << endl;

 for(int i = 0; i < n1; i++)
 {
    cout << arr1[i] << " ";
 }

 // Display Second Array
 cout << "\n\nSecond Array" << endl;

 for(int i = 0; i < n2; i++)
 {
    cout << arr2[i] << " ";
 }

 // Display Merged Array
 cout << "\n\nMerged Sorted Array" << endl;

 for(int i = 0; i < k; i++)
 {
    cout << arr3[i] << " ";
 }

 return 0;
}
