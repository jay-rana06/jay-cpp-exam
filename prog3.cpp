#include <iostream>

using namespace std;

class Shape {
private:
    string color;
    double area;

public:
    
    void setColor(string c) {
        color = c;
    }

    string getColor() {
        return color;
    }

    void setArea(double a) {
        area = a;
    }

    double getArea() {
        return area;
    }

    virtual void calculateArea() = 0; 
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    void calculateArea() override {
        double area = 3.14 * radius * radius;
        setArea(area); 
    }
};


class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    void calculateArea() override {
        double area = length * width;
        setArea(area);  
    }
};

int main()
{
    Circle c(5.0);
    c.setColor("Red");
    c.calculateArea();

    cout << "Circle Color: " << c.getColor() << endl;
    cout << "Circle Area: " << c.getArea() << endl << endl;

    Rectangle r(4.0, 6.0);
    r.setColor("Blue");
    r.calculateArea();

    cout << "Rectangle Color: " << r.getColor() << endl;
    cout << "Rectangle Area: " << r.getArea() << endl;

    return 0;
}
