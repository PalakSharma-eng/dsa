
#include <iostream>
#include <queue>
using namespace std;

int main() {
    priority_queue<int> pq;

    pq.push(30);
    pq.push(10);
    pq.push(50);
    pq.push(20);

    cout << "Top: " << pq.top() << endl;

    pq.pop();
    cout << "After Delete: " << pq.top() << endl;

    pq.push(40);
    cout << "After Insert: " << pq.top() << endl;

    cout << "Final Priority Queue: ";
    while (!pq.empty()) {
        cout << pq.top() << " ";
        pq.pop();
    }

    return 0;
}
