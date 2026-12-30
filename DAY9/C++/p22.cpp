#include <iostream>
#include<vector>
using namespace std;

void countOccurrences(int arr[], int n);

int main()
{
    int arr[] = {1, 2, 3, 3, 2, 1, 1, 3, 4, 1, 2, 1, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    countOccurrences(arr, n);

    return 0;
}

void countOccurrences(int arr[], int n)
{
    vector<bool> visited(n,false);

    for (int i = 0; i < n; i++)
    {
        if (visited[i])
        {
            continue;
        }

        int count = 0;

        for (int j = 0; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                visited[j] = true;
            }
        }

        cout << arr[i] << " : " << count << endl;
    }
}