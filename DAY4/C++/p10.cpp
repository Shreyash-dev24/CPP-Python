#include<iostream>
using namespace std;

int main()
{
    int arr[10] = {10,20,30,40,50,60,70,80,90,100};
    int addition = 0;
    for(int i = 0; i < sizeof(arr)/sizeof(arr[0]); i++)
    {
        addition += arr[i];
    }
    float avg = addition / (sizeof(arr)/sizeof(arr[0]));
    cout<<"Sum: "<<addition<<endl;
    cout<<"Average: "<<avg;

    return 0;
}