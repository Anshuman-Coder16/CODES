// Assignment 11: Multiple and hierarchical inheritance (repeated on the sheet)
#include <iostream>
#include <string>
using namespace std;

class PersonalDetails {
protected:
    string name;
    int age;
public:
    void setPersonalDetails(const string& n, int a) {
        name = n;
        age = a;
    }
};

class SalaryDetails {
protected:
    double basicSalary;
public:
    void setBasicSalary(double salary) { basicSalary = salary; }
};

class Employee : public PersonalDetails, public SalaryDetails {
public:
    void display() const {
        cout << "Employee: " << name << "\nAge: " << age
             << "\nBasic salary: " << basicSalary << '\n';
    }
};

class Shape {
protected:
    double value;
public:
    explicit Shape(double v) : value(v) {}
};

class Circle : public Shape {
public:
    explicit Circle(double radius) : Shape(radius) {}
    void displayArea() const {
        cout << "Circle area: " << 3.14159 * value * value << '\n';
    }
};

class Rectangle : public Shape {
    double width;
public:
    Rectangle(double length, double w) : Shape(length), width(w) {}
    void displayArea() const {
        cout << "Rectangle area: " << value * width << '\n';
    }
};

int main() {
    Employee employee;
    employee.setPersonalDetails("Asha", 21);
    employee.setBasicSalary(30000);
    employee.display();

    Circle circle(5);
    Rectangle rectangle(4, 6);
    circle.displayArea();
    rectangle.displayArea();
    return 0;
}
