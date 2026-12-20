#include <iostream>
using namespace std;

int main()
{
    int arr[50] = {};
    int n = 0;
    cout << "Enter the size of the array : ";
    cin >> n;
    cout << "Enter the elements in the array " << n << ": " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int max = arr[0];
    for (int j = 1; j < n; j++)
    {
        if (max < arr[j])
        {
            max = arr[j];
        }
    }
    cout << "Maximum number is " << max << endl;

    return 0;
}