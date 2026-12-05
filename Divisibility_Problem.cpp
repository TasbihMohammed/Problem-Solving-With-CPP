#include<iostream>
using namespace std;
bool is_divisible(int a, int b)
{
    return (a % b == 0);
}
int num_of_moves(int a, int b)
{
    if (is_divisible(a, b))
    {
        return 0;
    }
    else
    {
        int remainder = a % b;
        return b - remainder;
    }
}
int main()
{
    int t,num1, num2;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        cin >> num1 >> num2;
        cout << num_of_moves(num1, num2) << endl;
    }
    return 0;
}