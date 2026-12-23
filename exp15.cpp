
#include <iostream>
using namespace std;

// Base class
class Animal
{
public:
    void sound()
    {
        cout << "Animal makes a sound." << endl;
    }
};

// Derived class
class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog barks." << endl;
    }
};

int main()
{
    Animal a;
    Dog d;

    a.sound();
    d.sound();

    return 0;
}

