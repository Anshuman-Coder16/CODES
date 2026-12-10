// Assignment 10: Single and multilevel inheritance (repeated on the sheet)
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    void getPersonDetails() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
    }
    void showPersonDetails() const {
        cout << "Name: " << name << "\nAge: " << age << '\n';
    }
};

class Student : public Person {
    int rollNumber;
public:
    void getStudentDetails() {
        getPersonDetails();
        cout << "Enter roll number: ";
        cin >> rollNumber;
    }
    void showStudentDetails() const {
        showPersonDetails();
        cout << "Roll number: " << rollNumber << '\n';
    }
};

class Vehicle {
protected:
    string brand;
public:
    void setBrand(const string& value) { brand = value; }
};

class Car : public Vehicle {
protected:
    string model;
public:
    void setModel(const string& value) { model = value; }
};

class ElectricCar : public Car {
    int batteryKwh;
public:
    void setBattery(int value) { batteryKwh = value; }
    void display() const {
        cout << "Electric car: " << brand << " " << model
             << ", battery: " << batteryKwh << " kWh\n";
    }
};

int main() {
    Student student;
    student.getStudentDetails();
    cout << "\nStudent details\n";
    student.showStudentDetails();

    ElectricCar car;
    car.setBrand("Tata");
    car.setModel("Nexon EV");
    car.setBattery(40);
    car.display();
    return 0;
}
