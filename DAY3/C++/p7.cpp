#include<iostream>
using namespace std;

int main()
{
    int arr[5] = {10,20,30,40,50};
    int target = 40;

    for(int i = 0; i <= 4; i++)
    {
        if(arr[i] == target)
        {
            cout<<"Element found at index "<<i;
            return 0;
        }
    }
    
    cout<<"Element not found";
    return 0;
}