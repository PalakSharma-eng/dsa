
#include <iostream>
using namespace std;

void heapify(int arr[], int n, int i) {
    int largest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;

    if(l < n && arr[l] > arr[largest])
        largest = l;

    if(r < n && arr[r] > arr[largest])
        largest = r;

    if(largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

int main() {
    int arr[] = {10, 20, 15, 30, 40};
    int n = 5;

    for(int i = n/2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    cout << "Max Heap: ";
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
