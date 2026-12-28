#include <iostream>
using namespace std;

bool is_liked(int number) {
    bool is_divisible_by_3 = (number % 3 == 0);
    bool ends_with_3 = (number % 10 == 3);
    return !is_divisible_by_3 && !ends_with_3;
}

int find_kth_number(int k) {
    int current_number = 0;
    int liked_count = 0;

    while (liked_count < k) {
        current_number++;
        if (is_liked(current_number)) {
            liked_count++;
        }
    }

    return current_number;
}

int main() {
    int test_cases;
    cin >> test_cases;

    for (int i = 0; i < test_cases; ++i) 
    {
        int k;
        cin >> k;
        cout << find_kth_number(k) << endl;
    }

    return 0;
}