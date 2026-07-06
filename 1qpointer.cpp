#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() = 0;
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    double area() override {
        return 3.14 * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double length, breadth;

public:
    Rectangle(double l, double b) : length(l), breadth(b) {}

    double area() override {
        return length * breadth;
    }
};

int main() {
    Shape* shapePtr;

    Circle circle(5);
    shapePtr = &circle;
    cout << "area of circle: " << shapePtr->area() << endl;

    Rectangle rectangle(12, 6);
    shapePtr = &rectangle;
    cout << "area of rectangle: " << shapePtr->area() << endl;

    return 0;
}