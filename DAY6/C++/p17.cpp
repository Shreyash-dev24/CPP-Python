
#include<iostream>
#include<climits>
using namespace std;

int secondLargest(int arr[], int n);

int main()
{
    int arr[] = {12, 35, 1, 10, 34, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int sec_larg = secondLargest(arr, n);

    if(sec_larg != INT_MIN)
    {
        cout << "\nSecond Largest: " << sec_larg;
    }
    else
    {
        cout << "\nNo distinct second-largest element exists.";
    }

    return 0;
}

int secondLargest(int arr[], int n)
{
    if(n < 2)
        return INT_MIN;

    int largest = arr[0];
    int secondLargest = INT_MIN;
    bool foundSecond = false;

    for(int i = 1; i < n; i++)
    {
        if(arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
            foundSecond = true;
        }
        else if(arr[i] < largest && arr[i] > secondLargest)
        {
            secondLargest = arr[i];
            foundSecond = true;
        }
    }

    if(foundSecond)
        return secondLargest;
    else
        return INT_MIN;
}
