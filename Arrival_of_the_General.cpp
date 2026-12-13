#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void read_array(vector<int>& arr)
{
    for(int i = 0; i < arr.size(); i++)
    {
        cin >> arr[i];
    }
}

int calc_number_of_steps(const vector<int>& arr)
{
    int max_index = 0;
    int min_index = 0;

    for(int i = 0; i < arr.size(); i++)
    {
        if(arr[i] > arr[max_index])
            max_index = i;

        if(arr[i] <= arr[min_index])
            min_index = i;
    }

    int steps = max_index + (arr.size() - 1 - min_index);

    if(max_index > min_index)
        steps--;

    return steps;
}

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);

    read_array(arr);

    cout << calc_number_of_steps(arr) << endl;

    return 0;
}
