#include "include/header.hpp"

int main()
{
    cout << "Статический полиморфизм ->" << endl;
    Circle c1(5.0);Sphere s1(5.0); // создание каждого класса
    cout << "\nпрямые вызовы: " << endl; c1.print(); s1.print(); // прямой вызов
    cout << "\nчерез указатель Circle* на Circle: "<< endl; Circle* pc = &c1; pc->print(); // указатель базового класса
    cout << "\nчерез указатель Circle* на Sphere: "<< endl; pc = &s1; pc->print(); // выведет [Circle] - хотя объект уже Sphere
    cout << "\n-> при статическом полиморфизме выбирается метод по ТИПУ УКАЗАТЕЛЯ" << endl;

    cout << endl; cout << endl;

    cout << "Динамический полиморфизм ->" << endl;
    CircleV c2(5.0);SphereV s2(5.0); // создание каждого класса
    cout << "\nпрямые вызовы: " << endl; c2.print(); s2.print(); // прямой вызов
    cout << "\nчерез указатель CircleV* на CircleV: "<< endl; CircleV* pv = &c2; pv->print(); // указатель базового класса
    cout << "\nчерез указатель CircleV* на SphereV: "<< endl; pv = &s2; pv->print(); // выведет [SphereV] - метод выбран по типу объекта
    cout << "\n-> при динамическом полиморфизме выбирается метод по ТИПУ ОБЪЕКТА" << endl;

    cout << endl; cout << endl;

    cout << "Сравнение ->" << endl;
    cout << "один и тот же радиус 5.0:" << endl << " площадь круга = " << c2.area() << endl << " объём шара = " << s2.area() << endl;

    return 0;
}