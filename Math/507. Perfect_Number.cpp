// 507. Perfect Number
/*
    Approach: Divisor Sum
    Category: Mathematics / Number Theory

    Description:
    A perfect number is a positive integer that is equal to the sum of its positive divisors, excluding the number itself.
    Given an integer n, return true if n is a perfect number, otherwise return false.

    Logic:
    1. If n <= 1, return false.
    2. Initialize sum = 1 (1 is a proper divisor for n > 1).
    3. Iterate i from 2 to sqrt(n):
        a. If i divides n, add both i and n/i to sum (if they are different).
        b. If i*i == n, add only i to sum.
    4. Return true if sum equals n, otherwise return false.

    Time Complexity: O(sqrt(n))
    Space Complexity: O(1)
*/

class Solution
{
public:
    bool checkPerfectNumber(int n)
    {
        /* Numbers less than or equal to 1 cannot be perfect. */
        if (n <= 1)
        {
            return false;
        }

        /* Starts with 1 because it is always a proper divisor for n > 1. */
        int sum = 1;

        for (int i = 2; i * i <= n; i++)
        {
            /* Only exact divisors can contribute to the divisor sum. */
            if (n % i == 0)
            {
                /* Add the divisor only once when i is the square root of n. */
                if (i * i == n)
                {
                    sum += i;
                }
                else
                {
                    /* Add both paired divisors because both are proper divisors. */
                    sum += i + (n / i);
                }
            }
        }

        return sum == n;
    }
};