#include <iostream>
using namespace std;

class Number {
    int value;

public:
    void getData() {
        cout << "Enter value: ";
        cin >> value;
    }

    void display() {
        cout << "Value = " << value << endl;
    }

    Number add(Number n) {
        Number temp;
        temp.value = value + n.value;
        return temp;
    }
};

int main() {
    Number n1, n2, n3;

    n1.getData();
    n2.getData();

    // Passing object as argument
    n3 = n1.add(n2);

    cout << "Sum of two numbers:" << endl;
    n3.display();

    return 0;
}