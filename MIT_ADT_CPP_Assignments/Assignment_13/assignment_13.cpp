// Assignment 13: Function overloading and operator overloading
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) const { return a + b; }
    double add(double a, double b) const { return a + b; }
};

class Distance {
    int metres;
    int centimetres;
public:
    Distance(int m = 0, int cm = 0) : metres(m), centimetres(cm) {
        metres += centimetres / 100;
        centimetres %= 100;
    }

    Distance operator+(const Distance& other) const {
        return Distance(metres + other.metres,
                        centimetres + other.centimetres);
    }

    void display() const {
        cout << metres << " metres " << centimetres << " centimetres\n";
    }
};

int main() {
    Calculator calculator;
    cout << "Integer sum: " << calculator.add(4, 6) << '\n';
    cout << "Decimal sum: " << calculator.add(2.5, 3.2) << '\n';

    Distance first(2, 75), second(1, 50);
    Distance total = first + second;
    cout << "Total distance: ";
    total.display();
    return 0;
}
