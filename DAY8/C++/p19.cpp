#include<iostream>
#include<string>
using namespace std;

int countVowels(string word);

int main()
{
 
    string word;
    cout<<"Enter word : ";
    cin>>word;
    int count = countVowels(word);
    cout<<"Number of vowels : "<<count;
    return 0;
}

int countVowels(string word)
{   int count = 0;
    for(int i = 0; i < word.length(); i++)
    {
        if(word[i] == 'a' ||word[i] == 'e'||word[i] == 'i'||word[i] == 'o'||word[i] == 'u')
        {
            count++;
        }
    }

    return count;
}