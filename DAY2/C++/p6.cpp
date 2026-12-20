#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {};

    cout << "Enter 5 elements : " << endl;
    for (int i = 0; i < size(arr); i++)
    {
        cin >> arr[i];
    }
    int max = arr[0];
    for (int i = 1; i < size(arr); i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
    }
    cout << "Largest Element : " << max;

    return 0;
}