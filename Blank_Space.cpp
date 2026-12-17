#include<iostream>
#include<vector>
using namespace std;
int longest_blank_space(vector<int> a , int n)
{
    int max_count=0;
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(a[i] == 0)
        {
            count++;
            if(count>max_count)
            {
                max_count=count;
            }
        }
        else
        {
            count=0;
        }
    }
    return max_count;
}
void read_input(vector<int> &a, int n)
{
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
}
int main()
{
    int test_cases;
    cin>>test_cases;
    for(int i=0;i<test_cases;i++)
    {
        int n;
        cin>>n;
        vector<int> a(n);
        read_input(a,n);
        cout << longest_blank_space(a,n) << endl;
    }
    return 0;
}