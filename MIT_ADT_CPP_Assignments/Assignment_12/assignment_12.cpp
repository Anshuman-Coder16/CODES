// Assignment 12: Hybrid inheritance, virtual base class, and scope resolution
#include <iostream>
using namespace std;

class Person {
public:
    int id;
    Person() : id(0) {}
};

class Student : virtual public Person {
public:
    void setStudentId(int value) { id = value; }
};

class Employee : virtual public Person {
public:
    void setEmployeeId(int value) { id = value; }
};

class TeachingAssistant : public Student, public Employee {
public:
    void show() const {
        cout << "Shared person ID: " << Person::id << '\n';
    }
};

class First {
public:
    void show() const { cout << "First class function\n"; }
};

class Second {
public:
    void show() const { cout << "Second class function\n"; }
};

class Both : public First, public Second {};

int main() {
    TeachingAssistant assistant;
    assistant.setStudentId(101);
    assistant.show();

    Both object;
    object.First::show(); // Scope resolution removes the ambiguity.
    object.Second::show();
    return 0;
}
