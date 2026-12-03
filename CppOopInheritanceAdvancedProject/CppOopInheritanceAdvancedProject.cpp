#include <iostream>
#include <vector>

#include "Transport.h"
#include "Shape.h"
#include "Base.h"

int main()
{
    Car* car = new Car();
    Transport* transport = new Car();
    
    transport->Move();
    transport->Speed() = 120;
    ((Car*)transport)->Capacity() = 4;

    delete transport;
    transport = new Taxi();
    transport->Move();


    Car* carTaxi = new Car();
    carTaxi->Move();
    carTaxi->Move();

    delete carTaxi;
    carTaxi = new Taxi();
    carTaxi->Move();
    carTaxi->Move();

    std::vector<Shape*> shapes;
    shapes.push_back(new Rectangle(24, 78));
    shapes.push_back(new Circle(18));


    //for (int i{}; i < shapes.size(); i++)
    //    std::cout << "Area = " << shapes[i]->Area() << "\n";

    for(Shape* item : shapes)
        std::cout << "Area = " << item->Area() << "\n";


    std::vector<int> v(10, 0);
    srand(time(nullptr));

    for (int i{}; i < v.size(); i++)
        v[i] = rand() % 100;

    //for(int item : v)
    //    item = rand() % 100;

    for (auto item : v)
        std::cout << item << " ";
    std::cout << "\n\n";

    //Shape* s = new Shape();

    //Derived* derived = new Derived(10);
    //
    //delete derived;

    Base* base = new Derived(10);

    delete base;

    std::unique_ptr<Base> ptr(new Derived(10));
}
