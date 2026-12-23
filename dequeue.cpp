#include <iostream>
using namespace std;
#include <deque>
int main(){
    deque<int> dq;
    dq.push_back(10);
    dq.push_back(20);
    dq.push_front(5);
    cout<<dq.front();
    cout<<dq.back();
    dq.pop_front();
    dq.pop_back();
    cout<<"remaining elements: ";
    for(int x:dq)
    cout<<x<<endl;
    return 0;
}