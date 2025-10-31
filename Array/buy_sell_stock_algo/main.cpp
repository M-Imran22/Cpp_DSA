#include <iostream>

using namespace std;

void maxProfit(int *prices, int n)
{
    int bestBuy[100000];
    bestBuy[0] = INT_MAX;

    for (int i = 1; i < n; i++)
    {
        bestBuy[i] = min(bestBuy[i - 1], prices[i]);
    }

    int max_profit = 0;
    for (int j = 0; j < n; j++)
    {
        int currentMax = prices[j] - bestBuy[j];
        max_profit = max(max_profit, currentMax);
    }

    cout << "Max Profit: " << max_profit << endl;
}

int main()
{

    int prices[] = {10, 5, 12, 8, 21};
    maxProfit(prices, 5);

    return 0;
}