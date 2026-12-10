#include <iostream>
#include <algorithm>

using namespace std; 

int calc_shortest_path(int x1, int x2, int x3)
{
    int distances[3]= {x1, x2, x3};
    sort(distances, distances+3);
    return ((distances[1]-distances[0])+(distances[2]-distances[1]));
}

int main()
{
    int x1, x2, x3;
    cin>>x1>>x2>>x3;
    cout<<calc_shortest_path(x1, x2, x3);
    return 0;
}