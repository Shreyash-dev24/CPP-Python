#include <iostream>
using namespace std;

void reverseFunction(int arr[], int n);

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6};
    int n = 6;

    reverseFunction(arr, n);
   
    cout<<"\n"<< 7 / 2<<endl;
    cout << (float)7/2;
    return 0;
}

void reverseFunction(int arr[], int n)
{
    int temp, left = 0, right = n - 1;

    while (left < right)
    {
        temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
    cout << "Reversed array : ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i]<<" ";
    }
}



