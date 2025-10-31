#include <iostream>

using namespace std;

void insertionSort(int *arr, int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int prev = i - 1;
        // change the symble from grether then (>) to less then (<) for decending order sorting

        while (prev >= 0 && arr[prev] > key)
        {
            swap(arr[prev], arr[prev + 1]);
            prev--;
        }
        arr[prev + 1] = key;
    }

    for (int x = 0; x < n; x++)
    {
        cout << arr[x] << " ";
    }
}

int main()
{

    int arr[] = {8, 11, 5, 7, 1};
    insertionSort(arr, 5);
    return 0;
}