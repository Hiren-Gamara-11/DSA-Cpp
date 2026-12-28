// Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

//     A
//    ABA
//   ABCBA
//  ABCDCBA
// ABCDEDCBA

#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        char ch = 'A';
        for (int k = 0; k < i + 1; k++)
        {
            cout << ch;
            ch++;
        }
        for (int l = i; l > 0; l--)
        {
            cout << char('A' + l - 1);
        }
        cout << endl;
    }
    return 0;
}