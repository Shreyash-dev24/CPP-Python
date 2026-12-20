#include<iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> vec = {};

    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    vec.push_back(40);
    vec.push_back(50);

    cout<<"Vector size : "<<vec.size();

    //pop last element 
    vec.pop_back();

    for(int i = 0; i < vec.size(); i++)
    {
        cout<<"\nUpdated Elements : "<< vec[i];
    }

    return 0;
}