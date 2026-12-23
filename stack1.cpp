#include <iostream>
using namespace std;

void demo()
{
    int x =0;
    x++;
    cout << x << endl;
}

int main()
{
    demo();
    demo();
    demo();
    return 0;
}
// static local variable retains or maintains the value asigned to it. STatic local variable is initialized only once and retains its value changes after its value changes. It is initialized only once and retains its value between function calls.