#include<iostream>
#include<set>
using namespace std;


bool is_white(int locker_number)
{
    if(locker_number%3==0 || locker_number%3==1)
        return true;
    else
        return false;
}
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        set<int> white_lockers;

        for(int j=0;j<n;j++)
        {
            int locker_number;
            cin>>locker_number;
            if(is_white(locker_number))
                white_lockers.insert(locker_number);
        }  
        if(white_lockers.empty())
            cout<<-1<<endl;
        else
            cout<<*white_lockers.begin()<<endl;
    }

    return 0;
}