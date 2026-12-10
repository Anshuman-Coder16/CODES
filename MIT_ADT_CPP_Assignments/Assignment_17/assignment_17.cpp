// Assignment 17: Class template Calculator<T>
#include <iostream>
using namespace std;

template <class T>
class Calculator {
    T first;
    T second;
public:
    Calculator(T a, T b) : first(a), second(b) {}
    T add() const { return first + second; }
    T larger() const { return (first > second) ? first : second; }
    void display() const {
        cout << "Sum: " << add() << "\nLarger value: " << larger() << '\n';
    }
};

int main() {
    Calculator<int> integerCalculator(12, 7);
    cout << "Integer calculation\n";
    integerCalculator.display();

    Calculator<double> decimalCalculator(4.5, 8.2);
    cout << "\nFloating-point calculation\n";
    decimalCalculator.display();
    return 0;
}
