#include<iostream>
using namespace std;

int calculateSum(int arr[], int n);
int main()
{
    int arr[] = {5, 10, 15, 20, 25};
    int n = sizeof(arr)/ sizeof(arr[0]);

    int t_sum = calculateSum(arr,n);
    cout<<"Sum: "<<t_sum;

    return 0;
}

int calculateSum(int arr[], int n)
{
    int add = 0;
    for(int i = 0; i < n; i++)
    {
        add += arr[i];
    }
    return add;
}