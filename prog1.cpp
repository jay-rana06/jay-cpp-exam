#include <iostream>

using namespace std;

class Laptop{
private:

    int price;string processor;
    string name;

public:
    
    Laptop(string n, int p, string pr)
    {
        name = n;
        price = p;
        processor = pr;
    }

    void display()
    {
        cout << "Laptop Name: " << name << endl;
        cout << "Price: " << price << endl;
        cout << "Processor: " << processor << endl;
    }
};

int main()
{
    Laptop l1("Dell", 55000, "Intel i5");
    Laptop l2("HP", 65000, "Intel i7");
    Laptop l3("Lenovo", 72000, "AMD Ryzen 5");

    l1.display();
    l2.display();
    l3.display();

    return 0;
}