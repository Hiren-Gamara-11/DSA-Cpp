// Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

// *****
// *   *
// *   *
// *   *
// *****

#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        cout << "*";
    }
    cout << endl;
    for (int i = 0; i < n - 2; i++)
    {
        for (int j = 0; j < 1; j++)
        {
            cout << "*";
        }
        for (int k = 0; k < n - 2; k++)
        {
            cout << " ";
        }
        for (int l = 0; l < 1; l++)
        {
            cout << "*";
        }
        cout << endl;
    }
    for (int i = 0; i < n; i++)
    {
        cout << "*";
    }
    return 0;
}