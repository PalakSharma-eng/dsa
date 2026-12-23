#include <iostream>
using namespace std;
class Battery{
    int charge;
public:
    Battery(int c) : charge(c) {}
    int level() { return charge; }
};
class Laptop{
    Battery battery;
public:
    Laptop(int c) : battery(c) {}
    int level() { return battery.level(); }
};
int main(){
    Laptop l(85);
    cout << l.level();
    return 0;   
}