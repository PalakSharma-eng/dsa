
#include <iostream>
using namespace std;

class Distance
{
    int meter;

public:
    // Basic type to class type
    Distance(int m)
    {
        meter = m;
    }

    // Class type to basic type
    operator int()
    {
        return meter;
    }

    void display()
    {
        cout << "Distance = " << meter << " meters" << endl;
    }
};

int main()
{
    int x = 10;

    // Basic type to class type
    Distance d = x;

    d.display();

    // Class type to basic type
    int y = d;

    cout << "Integer value = " << y << endl;

    return 0;
}
