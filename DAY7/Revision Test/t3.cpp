#include<iostream>
using namespace std;

void reverseArray(int arr[], int n);
int main()
{
    int arr[] = {2, 4, 6, 8, 10};
    int n = sizeof(arr)/ sizeof(arr[0]);

    reverseArray(arr,n);


    return 0;
}

void reverseArray(int arr[], int n)
{

    int left = 0, right = n - 1; 
    int temp;
    while(left < right)
    {
        temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;

        left++;
        right--;
    }
    for(int i = 0; i < n; i++)
    {
        cout<< arr[i] <<" ";
    }
}