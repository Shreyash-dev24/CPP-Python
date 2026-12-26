#include<iostream>
#include<string>
using namespace std;

string isSorted(int arr[], int n);

int main()
{
    int arr[] = {1, 2, 3, 5, 4};
    int n = 5;

    string result = isSorted(arr,n);
    cout<<result;
    return 0;
}

string isSorted(int arr[], int n)
{
    for(int i = 0; i < n - 1; i++)
    {
        if(arr[i] > arr[i + 1])
        {
            return "Not Sorted.";
        }
    }
    return "Sorted.";
}