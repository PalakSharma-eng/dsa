
#include <iostream>
using namespace std;

int main() {
    int heap[] = {50, 40, 30, 10, 20};
    int n = 5;

    if(n > 0)
        cout << "Maximum Element: " << heap[0];
    else
        cout << "Heap is Empty";

    return 0;
}
