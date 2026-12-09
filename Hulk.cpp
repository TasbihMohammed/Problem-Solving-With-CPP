#include<iostream>
using namespace std;
void hulk_feelings(int n)
{
    for(int i=1 ; i<=n ; i++)
    {
        cout<<( (i%2!=0)? "I hate " : "I love " );
        cout<<( (i!=n)? "that " : "it " );
    }
}


int main()
{
    int n;
    cin>> n;
    hulk_feelings(n);
    return 0;
}