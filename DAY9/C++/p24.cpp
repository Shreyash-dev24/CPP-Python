#include<iostream>
#include<unordered_map>
using namespace std;

int main()
{
    int arr[] = {1, 2, 1, 3, 2, 1};
    unordered_map<int,int> frequency;
    for(int i = 0; i < 6; i++)
    {
        frequency[arr[i]]++;
    }
    for(auto pair : frequency)
    {
        cout<<pair.first<<" : "<<pair.second<<endl;
    }


    return 0;
}