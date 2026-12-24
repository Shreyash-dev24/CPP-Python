#include <iostream>
#include <climits>
using namespace std;

int secondLargest(int arr[], int n);
bool isSorted(int arr[], int n);

int main()
{

    int arr[] = {30, 30, 30, 30};
    int n = sizeof(arr) / sizeof(arr[0]);

    int sec_large = secondLargest(arr, n);

    if (sec_large == -1)
    {
        cout << "No Second largest element.";
    }
    else
    {
        cout << "Second Largest Element: " << sec_large;
    }

    return 0;
}

int secondLargest(int arr[], int n)
{
    int largest = arr[0];
    bool found = false;
    int sec_large = INT_MIN;

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            sec_large = largest;
            largest = arr[i];
            found = true;
        }
        else if (arr[i] > sec_large && arr[i] < largest)
        {
            sec_large = arr[i];
            found = true;
        }
    }

    if (found)
    {
        return sec_large;
    }
    else
    {
        return -1;
    }
}

bool isSorted(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            return false;
        }
    }

    return true;
}