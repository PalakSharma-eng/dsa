
#include <iostream>
using namespace std;

int main() {
    int heap[] = {10, 20, 15, 30, 40};
    int n = 5;

    if(n > 0)
        cout << "Minimum Element: " << heap[0];
    else
        cout << "Heap is Empty";

    return 0;
}
