
#include <iostream>
using namespace std;

// Base class
class Person
{
public:
    string name;

    void getPerson()
    {
        cout << "Enter name: ";
        cin >> name;
    }
};

// Single Inheritance
class Employee : public Person
{
public:
    int id;

    void getEmployee()
    {
        cout << "Enter Employee ID: ";
        cin >> id;
    }
};

// Multilevel Inheritance
class Manager : public Employee
{
public:
    string department;

    void getManager()
    {
        cout << "Enter Department: ";
        cin >> department;
    }

    void display()
    {
        cout << "\nEmployee Details";
        cout << "\nName: " << name;
        cout << "\nEmployee ID: " << id;
        cout << "\nDepartment: " << department;
    }
};

int main()
{
    Manager m;

    m.getPerson();
    m.getEmployee();
    m.getManager();

    m.display();

    return 0;
}
