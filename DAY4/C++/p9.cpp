#include <iostream>
using namespace std;

int main()
{

    int arr[10] = {53, 21, 4, 43, 776, 233, 98, 664, 32, 54};
    int min = arr[0];
    for (int i = 1; i < (sizeof(arr) / sizeof(arr[0])); i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
        }
    }
    cout<<"Minimum element : "<<min;
        return 0;
}