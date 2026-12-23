
#include <iostream>
#include <vector>
using namespace std;

vector<int> heap;

void insert(int x) {
    heap.push_back(x);
    int i = heap.size() - 1;

    while (i > 0 && heap[(i-1)/2] > heap[i]) {
        swap(heap[i], heap[(i-1)/2]);
        i = (i-1)/2;
    }
}

void deleteRoot() {
    if (heap.empty()) return;

    heap[0] = heap.back();
    heap.pop_back();

    int i = 0;
    while (2*i+1 < heap.size()) {
        int c = 2*i+1;

        if (c+1 < heap.size() && heap[c+1] < heap[c])
            c++;

        if (heap[i] <= heap[c]) break;

        swap(heap[i], heap[c]);
        i = c;
    }
}

void peek() {
    if (!heap.empty())
        cout << "Peek: " << heap[0] << endl;
}

int main() {
    int a[] = {40, 20, 30, 10, 50};

    for (int x : a)
        insert(x);

    insert(5);
    peek();

    deleteRoot();
    peek();

    cout << "Final Heap: ";
    for (int x : heap)
        cout << x << " ";

    return 0;
}
