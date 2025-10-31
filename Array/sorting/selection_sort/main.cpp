#include <iostream>

using namespace std;

void selectionSort(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        int minIdx = i;
        for (int j = i + 1; j < n; j++)
        {
            // change the symble from grether then (>) to less then (<) for decending order sorting

            if (arr[j] < arr[minIdx])
            {
                minIdx = j;
            }
        }
        swap(arr[i], arr[minIdx]);
    }

    for (int x = 0; x < n; x++)
    {
        cout << arr[x] << " ";
    }
}

int main()
{

    int arr[] = {8, 6, 11, 2, 10};
    selectionSort(arr, 5);

    return 0;
}