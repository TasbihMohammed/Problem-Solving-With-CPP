#include<iostream>
using namespace std;
int which_rate(int rate)
{
    if(rate>=1900)
    {return 1;}
    else if(rate>=1600 && rate<=1899)
    {return 2;}
    else if(rate>=1400 && rate<=1599)
    {return 3;}
    else
    {return 4;}
}

void print_division(int division)
{
    cout << "Division " << division << "\n";
}

int main()
{
    int test_cases;
    cin>>test_cases;
    while(test_cases--)
    {
        int rate;
        cin>>rate;
        int division=which_rate(rate);
        print_division(division);
    }

    return 0;
}