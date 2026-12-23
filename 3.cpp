#include <iostream>
using namespace std;
class Theory{
public:
    int score() { return 32; }
};
class Practical{
public:
    int score() { return 18; }
};
class Result : public Theory, public Practical{
public:
    int total(){
        return Theory::score() + Practical::score();        
    }
};
int main(){
    Result r;
    cout << r.total();
    return 0;
}