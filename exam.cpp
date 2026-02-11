#include <iostream>
using namespace std;

/*1. Student Class*/
class Student {
private:
    string name;
    int rollNumber;

public:
    Student(string n, int r) {
        name = n;
        rollNumber = r;
    }

    void display() {
        cout << "Name: " << name << ", Roll: " << rollNumber << endl;
    }
};

/*2. Car Class (Encapsulation)*/
class Car {
private:
    string model;
    int year;
    int speed;

public:
    void setData(string m, int y, int s) {
        model = m;
        year = y;
        speed = s;
    }

    string getModel() {
        return model;
    }

    int getYear() {
        return year;
    }

    int getSpeed() {
        return speed;
    }
};

/*3 & 4. Device Class (Inheritance + Polymorphism)*/
class Device {
protected:
    string brand;
    int powerConsumption;

public:
    void setData(string b, int p) {
        brand = b;
        powerConsumption = p;
    }

    virtual void display() = 0;          
    virtual double calculateDiscount() = 0;
};

// Laptop Class
class Laptop : public Device {
public:
    void display() {
        cout << "Laptop Brand: " << brand
             << ", Power: " << powerConsumption << "W" << endl;
    }

    double calculateDiscount() {
        return 0.10 * powerConsumption;
    }
};

// Smartphone Class
class Smartphone : public Device {
public:
    void display() {
        cout << "Smartphone Brand: " << brand
             << ", Power: " << powerConsumption << "W" << endl;
    }

    double calculateDiscount() {
        return 0.15 * powerConsumption;
    }
};

/* 5. Animal Class (Abstract)*/
class Animal {
public:
    virtual void makeSound() = 0;
    virtual void move() = 0;
};

// Lion Class
class Lion : public Animal {
public:
    void makeSound() {
        cout << "Lion roars" << endl;
    }

    void move() {
        cout << "Lion runs" << endl;
    }
};

// Fish Class
class Fish : public Animal {
public:
    void makeSound() {
        cout << "Fish makes bubbles" << endl;
    }

    void move() {
        cout << "Fish swims" << endl;
    }
};

/*Main Function*/
int main() {

    cout << "----- Student Example -----" << endl;

    // Array of Students
    Student s[2] = {
        Student("Rahul", 101),
        Student("Priya", 102)
    };

    for (int i = 0; i < 2; i++) {
        s[i].display();
    }

    cout << "\n----- Car Example -----" << endl;

    Car c;
    c.setData("BMW", 2023, 180);

    cout << "Model: " << c.getModel() << endl;
    cout << "Year: " << c.getYear() << endl;
    cout << "Speed: " << c.getSpeed() << endl;

    cout << "\n----- Device Example -----" << endl;

    Device* d[2];

    Laptop l;
    l.setData("Dell", 65);

    Smartphone sp;
    sp.setData("Samsung", 30);

    d[0] = &l;
    d[1] = &sp;

    for (int i = 0; i < 2; i++) {
        d[i]->display();
        cout << "Discount: " << d[i]->calculateDiscount() << endl;
    }

    cout << "\n----- Animal Example -----" << endl;

    Animal* a[2];

    Lion ln;
    Fish f;

    a[0] = &ln;
    a[1] = &f;

    for (int i = 0; i < 2; i++) {
        a[i]->makeSound();
        a[i]->move();
    }

    return 0;
}
