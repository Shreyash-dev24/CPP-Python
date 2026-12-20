#include <iostream>
using namespace std;

int main()
{
    int arr[50];
    int sum = 0;
    int n = 0;
    cout << "Enter the size of the array : ";
    cin >> n;
    cout << "Enter elements in the array : " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (int j = 0; j < n; j++)
    {
        sum += arr[j];
    }
    cout << "Sum of array elements is " << sum << endl;

    return 0;
}