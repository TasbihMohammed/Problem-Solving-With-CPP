#include<iostream>
using namespace std;
string plus_or_minus(int a, int b, int c)
{
    return ((a + b) == c)?"+":"-";
}

int main()
{
    int test_cases;
    cin>>test_cases;
    for(int i=0 ; i<test_cases;i++)
    {
        int a,b,c;
        cin>> a>>b>>c;
        cout<<plus_or_minus(a,b,c)<<endl;
    }
    return 0;
}