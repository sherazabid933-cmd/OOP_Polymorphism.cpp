#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void draw()
    {
        cout << "Drawing Shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void draw()
    {
        cout << "Drawing Circle" << endl;
    }
};

class Square : public Shape
{
public:
    void draw()
    {
        cout << "Drawing Square" << endl;
    }
};

class Triangle : public Shape
{
public:
    void draw()
    {
        cout << "Drawing Triangle" << endl;
    }
};

int main()
{
    Shape* arr[3];

    Circle c;
    Square s;
    Triangle t;

    arr[0] = &c;
    arr[1] = &s;
    arr[2] = &t;

    for (int i = 0; i < 3; i++)
    {
        arr[i]->draw();
    }

    return 0;
}