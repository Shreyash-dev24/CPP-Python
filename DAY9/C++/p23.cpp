#include<iostream>
#include<vector>
using namespace std;

void characterFrequency(string word);


int main()
{
    string word;
    cout<<"Enter word: ";
    cin>>word;

    characterFrequency(word);

    return 0;
}

void characterFrequency(string word)
{
    int n = word.length();

    vector<bool> visited(n,false);

    for(int i = 0; i < n; i++)
    {
        if(visited[i])
        {
            continue;
        }
        else{
            int count = 0;
        
            for(int j = 0; j < n; j++)
            {
                if(word[i] == word[j])
                {
                    count++;
                    visited[j] = true;

                }
            }
            cout<<word[i] << " : " << count<<endl;
        }
    }


}