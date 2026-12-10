// Assignment 15: Object pointers, this pointer, pure virtual function and abstract class
#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() const = 0; // Pure virtual function
    virtual ~Shape() = default;
};

class Rectangle : public Shape {
    double length;
    double width;
public:
    Rectangle& setDimensions(double length, double width) {
        this->length = length; // this points to the current object.
        this->width = width;
        return *this;
    }
    double area() const override { return length * width; }
};

int main() {
    Rectangle rectangle;
    Shape* shapePointer = &rectangle; // Pointer to an object
    rectangle.setDimensions(5, 3);
    cout << "Rectangle area: " << shapePointer->area() << '\n';
    return 0;
}
