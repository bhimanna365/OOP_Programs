#include <iostream>
using namespace std;

int sum_two_nums(int a, int b) {
    return a + b;
}

double sum_two_nums(double a, double b) {
    return a + b;
}

int main() {
    cout << "Sum of integers: " << sum_two_nums(10, 20) << endl;
    cout << "Sum of doubles: " << sum_two_nums(10.5, 20.7) << endl;
    return 0;
}
