// Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

// 1        1
// 12      21
// 123    321
// 1234  4321
// 1234554321

#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i + 1; j++)
        {
            cout << j + 1;
        }
        for (int k = 0; k < n - i - 1; k++)
        {
            cout << " ";
        }
        for (int l = 0; l < n - i - 1; l++)
        {
            cout << " ";
        }
        for (int m = i + 1; m > 0; m--)
        {
            cout << m;
        }
        cout << endl;
    }
    return 0;
}