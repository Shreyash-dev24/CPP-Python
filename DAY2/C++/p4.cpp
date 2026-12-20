#include<iostream>
using namespace std;

int main()
{

    int arr[5] = {};
    int sum = 0;
    cout<<"Enter 5 numbers: ";
    for(int i = 0; i < size(arr); i++)
    {
        cin>>arr[i];
    }

    for(int j = 0; j < size(arr); j++)
    {
        sum += arr[j];
    }

    cout<<"Sum = "<<sum;
    return 0;
}