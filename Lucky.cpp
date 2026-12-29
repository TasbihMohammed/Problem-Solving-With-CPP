#include<iostream>
using namespace std;
int sum_of_first3_digits(string s)
{
    int sum = 0;
    for (int i = 0; i < 3 ; i++) 
    {
            sum += s[i] - '0'; 
    }
    return sum;
}
int sum_of_last3_digits(string s)
{
    int sum = 0;
    for (int i = s.length() - 3; i < s.length(); i++) 
    {
            sum += s[i] - '0'; 
    }
    return sum;
}

int main()
{
    int test_cases;
    cin >> test_cases;
    for (int i = 0; i < test_cases; i++) 
    {
        string s;
        cin >> s;
        if (sum_of_first3_digits(s) == sum_of_last3_digits(s))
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