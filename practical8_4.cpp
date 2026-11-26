#include <iostream>
using namespace std;

// Display array elements using recursion
void displayArray(int arr[], int n, int index)
{
   if (index == n)
       return;

    cout << arr[index] << " ";
    displayArray(arr, n, index + 1);
}


// Calculate sum of array elements using recursion
int arraySum(int arr[], int n)
{
   if (n == 0)
       return 0;

    return arr[n - 1] + arraySum(arr, n - 1);
}

// Calculate sum of digits using recursion
int sumOfDigits(int n)
{
   if (n == 0)
       return 0;

    return n % 10 + sumOfDigits(n / 10);
}

// Reverse a number using recursion
int reverseNumber(int n, int reversed = 0)
{
   if (n == 0)
       return reversed;

    return reverseNumber(n / 10,
                 reversed * 10 + n % 10);
}

int main()
{
   int n, arr[100];
   int number;

    cout << "RECURSIVE TRAVERSAL AND NUMBER UTILITY\n";

    cout << "\nEnter number of array elements (1-100): ";
    cin >> n;

    if (n < 1 || n > 100)
    {
        cout << "Invalid array size.\n";
        return 0;
    }


    cout << "Enter array elements:\n";

    for (int i = 0; i < n; i++)
    {
       cin >> arr[i];
    }

    cout << "\nArray elements using recursion:\n";
    displayArray(arr, n, 0);

    cout << "\n\nSum of array elements: "
       << arraySum(arr, n) << endl;

    cout << "\nEnter a non-negative number: ";
    cin >> number;

    if (number < 0)
    {
        cout << "Please enter a non-negative number.\n";
        return 0;
    }

    cout << "Sum of digits: "
       << sumOfDigits(number) << endl;

    cout << "Reversed number: "
       << reverseNumber(number) << endl;

    return 0;
}
