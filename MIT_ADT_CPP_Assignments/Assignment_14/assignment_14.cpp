// Assignment 14: Function overriding, virtual functions and runtime polymorphism
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() const {
        cout << "Drawing a shape\n";
    }
    virtual ~Shape() = default;
};

class Circle : public Shape {
public:
    void draw() const override { cout << "Drawing a circle\n"; }
};

class Square : public Shape {
public:
    void draw() const override { cout << "Drawing a square\n"; }
};

int main() {
    Circle circle;
    Square square;
    Shape* shape = &circle;
    shape->draw(); // The derived version is selected at runtime.
    shape = &square;
    shape->draw();
    return 0;
}
