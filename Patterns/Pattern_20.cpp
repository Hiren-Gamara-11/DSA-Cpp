// Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

// *        *
// **      **
// ***    ***
// ****  ****
// **********
// ****  ****
// ***    ***
// **      **
// *        *

#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i + 1; j++)
        {
            cout << "*";
        }
        for (int k = 0; k < n - i - 1; k++)
        {
            cout << " ";
        }
        for (int l = 0; l < n - i - 1; l++)
        {
            cout << " ";
        }
        for (int m = 0; m < i + 1; m++)
        {
            cout << "*";
        }
        cout << endl;
    }
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << "*";
        }
        for (int k = 0; k < i + 1; k++)
        {
            cout << " ";
        }
        for (int l = 0; l < i + 1; l++)
        {
            cout << " ";
        }
        for (int m = 0; m < n - i - 1; m++)
        {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}