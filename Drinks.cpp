#include <iostream>

using namespace std;

double calculate_average(int sum_of_percentages, int num_of_drinks)
{
    return (double) sum_of_percentages / num_of_drinks;
}

int main()
{
    int num_of_drinks;
    cin >> num_of_drinks;

    int sum_of_percentages = 0;
    for (int i = 0; i < num_of_drinks; i++)
    {
        int juice_percentage;
        cin >> juice_percentage;
        sum_of_percentages += juice_percentage;
    }

    double average = calculate_average(sum_of_percentages, num_of_drinks);
    cout << average << endl;

    return 0;
}