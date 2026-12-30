#include <iostream>
using namespace std;

int countOccurrences(int arr[], int n, int target);

int main()
{
    int arr[] = {2, 4, 1, 2, 5, 1, 2};
    int target, n = sizeof(arr)/sizeof(arr[0]);
    cout << "Enter Element: ";
    cin >> target;

    int result = countOccurrences(arr, n, target);
    cout << target << " occurs " << result << " times.";

    return 0;
}

int countOccurrences(int arr[], int n, int target)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            count++;
        }
    }

    return count;
}