// These comments explain the bugs that were fixed in this version of the code:
// 1. When calculating leftMax array, we need to compare with the current valley height (valleies[i])
//    to find the maximum height from left up to current position
// 2. Similarly for rightMax array, we need to compare with current valley (valleies[j])
//    to find the maximum height from right up to current position
// 3. The second loop needs to include index 0 to properly calculate rightMax for the first element,
//    otherwise we would miss calculating the right maximum for the leftmost valley
#include <iostream>

using namespace std;

int trappedWater(int *valleies, int n)
{
    int leftMax[50];
    leftMax[0] = valleies[0];

    int rightMax[50];
    rightMax[n - 1] = valleies[n - 1];

    int trapped_water = 0;

    for (int i = 1; i < n; i++)
    {
        leftMax[i] = max(leftMax[i - 1], valleies[i]);
    }

    for (int j = n - 2; j >= 0; j--)
    {
        rightMax[j] = max(rightMax[j + 1], valleies[j]);
    }

    for (int x = 0; x < n; x++)
    {
        int current = (min(leftMax[x], rightMax[x]) - valleies[x]);
        if (current > 0)
        {
            trapped_water += current;
        }
    }

    return trapped_water;
}

int main()
{

    int valleies[] = {3, 1, 6, 2, 8, 4, 1, 9};
    int trapped_water = trappedWater(valleies, 8);
    cout << "Total Trapped Water: " << trapped_water << endl;

    return 0;
}
