/*
    Problem: 204. Count Primes
    Approach: Sieve of Eratosthenes
    Category: Mathematics / Number Theory

    Description:
    Count all prime numbers strictly less than n.

    Logic:
    1. Initially mark all numbers as prime.
    2. Mark 0 and 1 as non-prime.
    3. Starting from 2, mark all multiples of each prime as non-prime.
    4. Count the remaining prime numbers.

    Time Complexity: O(n * log(log(n)))
    Space Complexity: O(n)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int countPrimes(int n)
    {

        if (n <= 2)
            return 0;

        vector<bool> isPrime(n, true);

        isPrime[0] = false;
        isPrime[1] = false;

        for (int i = 2; 1LL * i * i < n; i++)
        {

            if (isPrime[i])
            {

                for (long long j = 1LL * i * i; j < n; j += i)
                {
                    isPrime[j] = false;
                }
            }
        }

        int count = 0;

        for (int i = 2; i < n; i++)
        {
            if (isPrime[i])
            {
                count++;
            }
        }

        return count;
    }
};