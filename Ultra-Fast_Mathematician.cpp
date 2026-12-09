#include <iostream>
#include <string>
using namespace std;
void calc_numbers(string num1, string num2)
{
    for(int i=0 ; i<num1.length() ; i++)
    {
        if((num1[i]-'0') ^ (num2[i]-'0') == 1)
        {
            cout<<1;
        }
        else
        {
            cout<<0;
        }
    }

}
int main()
{
    string num1, num2;
    cin>>num1>>num2;
    calc_numbers(num1, num2);
    return 0;
}
