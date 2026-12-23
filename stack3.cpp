#include <iostream>
using namespace std;

class Test
{
    public:
    int x;
    static int y;
    Test(){
        x = 0;
        y++;}
};
int Test::y = 0;

int main()
{
   Test a,b;
   a.x = 10;
   b.x = 20;

   cout << a.x <<endl;
   cout << b.x <<endl;
    
}