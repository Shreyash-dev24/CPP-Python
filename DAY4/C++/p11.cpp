#include<iostream>
using namespace std;

int main()
{
    
    int arr[8] = {2,4,5,2,1,2,4,7};
    int target = 2;
    int count = 0;

    for(int i = 0; i < 8; i++)
    {
        if(target == arr[i])
        {
            count++;
        }
    }

    cout<<target<<" appeared " << count<<" times.";
    return 0;
}