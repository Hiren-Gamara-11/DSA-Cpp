#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    int size = 2 * n - 1;

    // Visit each row from top to bottom.
    for (int i = 0; i < size; i++)
    {
        // Visit each number position from left to right.
        for (int j = 0; j < size; j++)
        {
            // Count the steps to each outer border.
            int top = i;
            int bottom = size - 1 - i;
            int left = j;
            int right = size - 1 - j;

            // Find the distance to the closest border.
            int nearest = min(
                min(top, bottom),
                min(left, right));

            // Each inward layer reduces the number by one.
            int value = n - nearest;

            // Print the number followed by one space.
            // This includes the last number in the row.
            cout << value << " ";
        }

        // Start a new line after completing the row.
        cout << endl;
    }
}