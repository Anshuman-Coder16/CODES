// Assignment 16: Function templates for maximum, minimum and swapping
#include <iostream>
using namespace std;

template <typename T>
T maximumValue(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
T minimumValue(T a, T b) {
    return (a < b) ? a : b;
}

template <typename T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int first = 8, second = 3;
    cout << "Integer maximum: " << maximumValue(first, second) << '\n';
    cout << "Integer minimum: " << minimumValue(first, second) << '\n';
    swapValues(first, second);
    cout << "After integer swap: " << first << " " << second << '\n';

    float x = 2.5f, y = 7.5f;
    cout << "Float maximum: " << maximumValue(x, y) << '\n';
    cout << "Float minimum: " << minimumValue(x, y) << '\n';
    swapValues(x, y);
    cout << "After float swap: " << x << " " << y << '\n';
    return 0;
}
