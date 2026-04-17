#ifndef LAB04_INHERITANCE_DONE_HEADER_HPP
#define LAB04_INHERITANCE_DONE_HEADER_HPP

#include <iostream>
#include <cmath>
using namespace std;


// статический полиморфизм


// базовый класс - круг
class Circle
{
    protected:
        double radius;
    public:
        Circle(double r) : radius(r) {}
        // площадь круга S = pi*r^2
        double area() const {return M_PI*radius*radius;}
        // печать параметров
        void print() const {cout << "  [Circle] радиус = " << radius << ", плошадь = " << area() << endl;}
};

// производный класс - шар
class Sphere : public Circle
{
    public:
        Sphere(double r) : Circle(r) {}
        // переопределяем: теперь это объём шара V = (4/3)*pi*r^3
        double area() const {return (4.0/3.0)*M_PI*radius*radius*radius;}
        // печать параметров
        void print() const {cout << "  [Sphere] радиус = " << radius << ", объём = " << area() << endl;}
};


// динамический полиморфизм


// базовый класс - круг
class CircleV
{
    protected:
        double radius;
    public:
        CircleV(double r) : radius(r) {}
        virtual ~CircleV() = default;
        virtual double area() const {return M_PI*radius*radius;}
        virtual void print() const {cout << "  [CircleV] радиус = " << radius << ", плошадь = " << area() << endl;}
};

// производный класс - шар
class SphereV : public CircleV
{
    public:
    SphereV(double r) : CircleV(r) {}
    // переопределяем: теперь это объём шара
    double area() const override {return (4.0/3.0)*M_PI*radius*radius*radius;}
    void print() const override {cout << "  [SphereV] радиус = " << radius << ", объём = " << area() << endl;}
};

#endif //LAB04_INHERITANCE_DONE_HEADER_HPP