#include<iostream>
#include<set>
#include<string>
using namespace std;

int count_distinct_letters(string s)
{
    set<char> distinct_letters;
    for(char c : s)
    {
        if(isalpha(c))
        {
            distinct_letters.insert(tolower(c));
        }
    }
    int count = distinct_letters.size();
    return count;
}

int main()
{
    string s;
    getline(cin, s);
    cout << count_distinct_letters(s);
    return 0;
}
