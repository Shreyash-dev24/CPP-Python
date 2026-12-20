#include<iostream>
using namespace std;

int main()
{
    int arr [10] = {10,20,30,40,50,60,70,80,90,100};
    int search;

    cout<<"Enter element to be search : ";
    cin>>search;

    for(int i = 0; i < 10; i++)
    {
        if(search == arr[i])
        {
            cout<<search<<" found at index "<<i;
            return 0;
        }
    }
    cout<<"Element is not found";

    return 0;
}

/*
int linearSearch(int arr[], int n, int target);


int linearSearch(int arr[], int n , int target)
{
    for(int i = 0; i < n; i++)
    {
        if(target == arr[i])
        {
            return i;
        }
    }

    return -1;
}

*/