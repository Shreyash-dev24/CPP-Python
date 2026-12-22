#include <iostream>
using namespace std;
int arraySum(int arr[], int n);

int main()
{
    int arr[] = {5, 10, 15, 20};
    int n = 4;

    int addition = arraySum(arr, n);
    cout << "Sum: " << addition;

    return 0;
}

int arraySum(int arr[], int n)
{
    int add = 0;
    for (int i = 0; i < n; i++)
    {
        add += arr[i];
    }

    return add;
}
