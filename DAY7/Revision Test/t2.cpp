#include<iostream>
#include<climits>
using namespace std;

int linearSearch(int arr[], int n, int target);

int main()
{
    int arr[] = {12, 45, 23, 67, 89, 34};
    int n = sizeof(arr)/ sizeof(arr[0]);
    int target = INT_MIN;
    cout<<"Enter element to search : ";
    cin>>target;
    cout<<"Index : "<<linearSearch(arr,n,target);


    return 0;
}


int linearSearch(int arr[], int n, int target)
{
    for(int i = 0; i < n; i++)
    {
        if(target == arr[i])
        {
            return i;
        }

    }
    return-1;
}