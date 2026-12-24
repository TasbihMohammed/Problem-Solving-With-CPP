#include <iostream>
#include <cctype>
using namespace std;
string convert_to_lower(string s)
{
    for (char &c : s)
    {
        c = tolower(c);
    }
    return s;
}
bool is_yes(string lower_s)
{
    return (lower_s == "yes");
}

int main()
{
    int t;
    cin>> t;
    for (int i = 0; i < t; i++)
    {
        string s;
        cin >> s;
        string lower_s = convert_to_lower(s);
        if (is_yes(lower_s))
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0; 
}