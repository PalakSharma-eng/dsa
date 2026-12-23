
#include <iostream>
using namespace std;

// Base class
class Animal
{
public:
    virtual void sound()
    {
        cout << "Animal makes a sound." << endl;
    }
};

// Derived class
class Dog : public Animal
{
public:
    void sound() override
    {
        cout << "Dog barks." << endl;
    }
};

// Another derived class
class Cat : public Animal
{
public:
    void sound() override
    {
        cout << "Cat meows." << endl;
    }
};

int main()
{
    Animal *ptr;

    Animal a;
    Dog d;
    Cat c;

    ptr = &a;
    ptr->sound();

    ptr = &d;
    ptr->sound();

    ptr = &c;
    ptr->sound();

    return 0;
}
