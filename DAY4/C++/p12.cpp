#include <iostream>
using namespace std;

int findLargestIndex(int arr[], int size);

int main()
{
    int arr[5] = {15, 22, 3, 104, 551};

    int index = findLargestIndex(arr, 5);

    cout << "Largest element: " << arr[index] << endl;
    cout << "Index: " << index << endl;

    return 0;
}

int findLargestIndex(int arr[], int size)
{
    int maximum = arr[0];
    int index = 0;

    for (int i = 1; i < size; i++)
    {
        if (maximum < arr[i])
        {
            maximum = arr[i];
            index = i;
        }
    }

    return index;
}