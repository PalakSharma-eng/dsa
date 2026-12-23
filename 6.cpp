#include <iostream>
using namespace std;
class Account{
    int balance = 100;
protected:
    int bonus = 10;
public:
    int getBalance() { return balance; }    

};
class Savings : public Account{
public:
    int totalBalance() { return getBalance() + bonus; }
};
int main(){
    Savings s;
    cout << s.totalBalance();

    return 0;   
}   