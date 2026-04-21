#include <iostream>
using namespace std;

class Animal
{
public:
    virtual void sound()
    {
        cout << "Animal makes sound" << endl;
    }

    virtual void eat()
    {
        cout << "Animal eats food" << endl;
    }
};

class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog barks" << endl;
    }

    void eat()
    {
        cout << "Dog eats meat" << endl;
    }
};

class Horse : public Animal
{
public:
    void sound()
    {
        cout << "Horse neighs" << endl;
    }

    void eat()
    {
        cout << "Horse eats grass" << endl;
    }
};

class Lion : public Animal
{
public:
    void sound()
    {
        cout << "Lion roars" << endl;
    }

    void eat()
    {
        cout << "Lion eats meat" << endl;
    }
};

int main()
{
    Animal *ptr;

    Dog d;
    Horse h;
    Lion l;

    ptr = &d;
    ptr->sound();
    ptr->eat();

    ptr = &h;
    ptr->sound();
    ptr->eat();

    ptr = &l;
    ptr->sound();
    ptr->eat();

    return 0;
}