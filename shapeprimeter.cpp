#include <iostream>
using namespace std;

class Shape {
public:
    virtual double perimeter() = 0;
    virtual ~Shape() {}
};

class Square : public Shape {
private:
    double side;
public:
    Square(double s) : side(s) {}

    double perimeter() override {
        return 4 * side;
    }
};

class Triangle : public Shape {
private:
    double side1, side2, side3;
public:
    Triangle(double a, double b, double c) : side1(a), side2(b), side3(c) {}

    double perimeter() override {
        return side1 + side2 + side3;
    }
};

int main() {
    Shape* shapes[2];

    shapes[0] = new Square(5.0);
    shapes[1] = new Triangle(3.0, 4.0, 5.0);

    for (int i = 0; i < 2; i++) {
        cout << "perimeter: " << shapes[i]->perimeter() << endl;
    }

    for (int i = 0; i < 2; i++) {
        delete shapes[i];
    }

    return 0;
}
