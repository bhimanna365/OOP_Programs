#include <iostream>
using namespace std;

// Call by Value
void swap_val(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "After swapping (Call by Value): a=" << a << " b=" << b << endl;
}

// Call by Pointer
void swap_ptr(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Call by Reference
void swap_ref(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;

    cout << "\nBefore swapping: x=" << x << " y=" << y << endl;
    swap_val(x, y);
    cout << "After Call by Value: x=" << x << " y=" << y << endl;

    swap_ptr(&x, &y);
    cout << "After Call by Pointer: x=" << x << " y=" << y << endl;

    swap_ref(x, y);
    cout << "After Call by Reference: x=" << x << " y=" << y << endl;

    return 0;
}
