#include <iostream>
#include <climits>
using namespace std;

int main()
{

    int arr[] = {10, 20, 20, 8, 15};
    int largest = arr[0], secondLargest = INT_MIN;
    bool foundSecond = false;

    for (int i = 1; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        if (arr[i] > largest)
        {

            secondLargest = largest;
            largest = arr[i];
            foundSecond = true;
        }
        else if (arr[i] > secondLargest && arr[i] < largest)
        {
            secondLargest = arr[i];
            foundSecond = true;
        }
    }

    cout << "\nLargest: " << largest;
    if (foundSecond)
    {
        cout << "\nSecond Largest: " << secondLargest;
    }
    else
    {
        cout << "\nNo distinct second-largest element exists.";
    }

    return 0;
}