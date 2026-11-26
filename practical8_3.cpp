#include <iostream>
using namespace std;

// Factorial using iteration
long long factorialIterative(int n)
{
   long long fact = 1;

    for (int i = 1; i <= n; i++)
    {
       fact = fact * i;
    }

    return fact;
}

// Factorial using recursion
long long factorialRecursive(int n)
{
   if (n <= 1)
       return 1;

    return n * factorialRecursive(n - 1);
}

// Fibonacci using iteration
void fibonacciIterative(int n)
{
   int a = 0, b = 1;

    for (int i = 0; i < n; i++)
    {
       cout << a << " ";
       int next = a + b;
       a = b;
       b = next;
    }
    cout << endl;
}

// Fibonacci using recursion
int fibonacciRecursive(int n)
{
   if (n <= 1)
       return n;

    return fibonacciRecursive(n - 1)
       + fibonacciRecursive(n - 2);
}

int main()
{
   int n;

    cout << "RECURSIVE MATHEMATICAL OPERATIONS ANALYZER\n";

    cout << "Enter a non-negative integer (0-20): ";
    cin >> n;

    if (n < 0 || n > 20)
    {
        cout << "Please enter a number from 0 to 20.\n";
        return 0;
    }

    // Part A: Factorial
    cout << "\nFactorial using Iteration: "
        << factorialIterative(n) << endl;

    cout << "Factorial using Recursion: "
       << factorialRecursive(n) << endl;

    // Part B: Fibonacci series
    int terms;

    cout << "\nEnter number of Fibonacci terms (0-20): ";
    cin >> terms;

    if (terms < 0 || terms > 20)
    {
        cout << "Please enter a number from 0 to 20.\n";
        return 0;
    }


    cout << "\nFibonacci using Iteration:\n";
    fibonacciIterative(terms);

    cout << "Fibonacci using Recursion:\n";

    for (int i = 0; i < terms; i++)
    {
       cout << fibonacciRecursive(i) << " ";
    }
    cout << endl;

    // Part C: Comparison
    cout << "\nCOMPARISON\n";
    cout << "Iteration uses loops.\n";
    cout << "Recursion uses function calls.\n";
    cout << "Iteration generally uses less memory.\n";
    cout << "Recursive Fibonacci repeats calculations.\n";

    return 0;
}
