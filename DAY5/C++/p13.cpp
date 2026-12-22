#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    int left = 0, right = n - 1;
    int temp = 0;

    cout << "Original array : ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
        cout << " ";
    }

    while (left < right)
    {
        temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;

        left++;
        right--;
    }
    cout << "\nReversed array : ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
        cout << " ";
    }
    return 0;
}