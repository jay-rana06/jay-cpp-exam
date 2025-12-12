#include <iostream>

using namespace std;

class Shape{
private:
    string color;
    float area;

public:
    void setColor(string c) { color = c; }
    string getColor() const { return color; }

    void setArea(float a) { area = a; }
    float getArea() const { return area; }


    virtual void displayDetails() const {
        cout << "This is a shape. Color: " << color << ", Area: " << area << endl;
    }

    virtual ~Shape() {}
};


class Circle : public Shape {
private:
    float radius;

public:
    Circle(float r, string c) {
        radius = r;
        setColor(c);
        setArea(3.14f * r * r);
    }

    void displayDetails() const override {
        cout << "--- Circle Details ---" << endl;
        cout << "Radius: " << radius << endl;
        cout << "Color: " << getColor() << endl;
        cout << "Area: " << getArea() << endl;
    }
};

class Rectangle : public Shape {
private:
    float length, width;
    
    Rectangle(float l, float w, string c) {
        length = l;
        width = w;
        setColor(c);
        setArea(l * w);
    }

    void displayDetails() const override {
        cout << "--- Rectangle Details ---" << endl;
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;
        cout << "Color: " << getColor() << endl;
        cout << "Area: " << getArea() << endl;
    }
};

int main()
{
    Shape* shapes[3];

    shapes[0] = new Circle(5, "Red");
    shapes[1] = new Rectangle(4, 6, "Blue");
    shapes[2] = new Circle(3.2, "Green");

  
    for (int i = 0; i < 3; i++) {
        shapes[i]->displayDetails();
        cout << endl;
    }

    for (int i = 0; i < 3; i++) {
        delete shapes[i];
    }

    return 0;
}
