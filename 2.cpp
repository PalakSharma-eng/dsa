#include<iostream>
using namespace std;
class A{
public:
    int x = 2;
};
class B : public A{
public:
    int twiceX() { return 2 * x; }
};
class C : public B{
public:
    int total() { return twiceX() + x; }
};
int main(){
    C c;
    cout << c.total();
    return 0;   
}
