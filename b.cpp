
#include <iostream>
#include <algorithm>
using namespace std;

// Heapify function
void heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }

    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

// Build Heap
void buildHeap(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }
}

// Insert element
void insertHeap(int arr[], int &n, int x) {
    arr[n] = x;
    int i = n;
    n++;

    while (i > 0) {
        int parent = (i - 1) / 2;

        if (arr[i] > arr[parent]) {
            swap(arr[i], arr[parent]);
            i = parent;
        } else {
            break;
        }
    }
}

// Delete element
void deleteHeap(int arr[], int &n, int x) {
    int i;

    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            break;
        }
    }

    if (i == n) {
        cout << "Element not found!" << endl;
        return;
    }

    arr[i] = arr[n - 1];
    n--;

    if (i < n) {
        int parent = (i - 1) / 2;

        if (i > 0 && arr[i] > arr[parent]) {
            while (i > 0) {
                parent = (i - 1) / 2;

                if (arr[i] > arr[parent]) {
                    swap(arr[i], arr[parent]);
                    i = parent;
                } else {
                    break;
                }
            }
        } else {
            heapify(arr, n, i);
        }
    }
}

// Display Heap
void display(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[100];
    int n = 0;

    insertHeap(arr, n, 10);
    insertHeap(arr, n, 20);
    insertHeap(arr, n, 5);
    insertHeap(arr, n, 30);

    cout << "Max Heap after insertion: ";
    display(arr, n);

    buildHeap(arr, n);

    cout << "After building heap: ";
    display(arr, n);

    deleteHeap(arr, n, 20);

    cout << "After deleting 20: ";
    display(arr, n);

    return 0;
}
