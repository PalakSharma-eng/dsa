
#include <iostream>
using namespace std;

void insert(int arr[], int &n, int val) {
    int i = n;
    arr[n++] = val;

    while(i > 0 && arr[(i-1)/2] < arr[i]) {
        swap(arr[i], arr[(i-1)/2]);
        i = (i-1)/2;
    }
}

int main() {
    int arr[20] = {40, 30, 20, 10};
    int n = 4;

    insert(arr, n, 50);

    cout << "Heap: ";
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
