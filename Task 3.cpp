#include <iostream>
using namespace std;

class Employee
{
protected:
    string name;
    int id;
    double baseSalary;

public:
    virtual void input()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter Base Salary: ";
        cin >> baseSalary;
    }

    virtual double calculateSalary() = 0;

    virtual void display()
    {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
    }
};

class Manager : public Employee
{
    int bonus;

public:
    void input()
    {
        Employee::input();

        cout << "Enter Bonus: ";
        cin >> bonus;
    }

    double calculateSalary()
    {
        return baseSalary + bonus;
    }

    void display()
    {
        Employee::display();
        cout << "Salary: " << calculateSalary() << endl;
    }
};

class Developer : public Employee
{
    int overtimeHours;

public:
    void input()
    {
        Employee::input();

        cout << "Enter Overtime Hours: ";
        cin >> overtimeHours;
    }

    double calculateSalary()
    {
        return baseSalary + (overtimeHours * 100);
    }

    void display()
    {
        Employee::display();
        cout << "Salary: " << calculateSalary() << endl;
    }
};

class Intern : public Employee
{
public:
    void input()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter ID: ";
        cin >> id;
    }

    double calculateSalary()
    {
        return 5000;
    }

    void display()
    {
        Employee::display();
        cout << "Salary: " << calculateSalary() << endl;
    }
};

int main()
{
    Employee* ptr;

    Manager m;
    Developer d;
    Intern i;

    cout << "\nManager Details\n";
    ptr = &m;
    ptr->input();
    ptr->display();

    cout << "\nDeveloper Details\n";
    ptr = &d;
    ptr->input();
    ptr->display();

    cout << "\nIntern Details\n";
    ptr = &i;
    ptr->input();
    ptr->display();

    return 0;
}