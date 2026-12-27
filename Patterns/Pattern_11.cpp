// Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

// 1
// 0 1
// 1 0 1
// 0 1 0 1
// 1 0 1 0 1

#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    int st = 1;
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
            st = 1;
        else
            st = 0;

        for (int j = 0; j < i + 1; j++)
        {
            cout << st;
            if (st == 1)
                st = 0;
            else
                st = 1;
        }
        cout << endl;
    }
}