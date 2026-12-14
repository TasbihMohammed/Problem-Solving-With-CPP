#include <iostream>
using namespace std;
bool is_sum(int a , int b , int c)
{
    return (a + b == c || a + c == b || b + c == a);
}
int main()
{
    int t;
    cin >> t;
    for(int i = 0 ; i < t ; i++)
    {
        int a , b , c;
        cin >> a >> b >> c;
        if(is_sum(a , b , c))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}