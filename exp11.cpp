#include <iostream>
using namespace std;

class Calculator {
public:
    // Addition of integers
    int add(int a, int b) {
        return a + b;
    }

    // Addition of floating-point numbers
    float add(float a, float b) {
        return a + b;
    }

    // Addition of doubles
    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator obj;

    cout << "Integer Addition: " << obj.add(10, 20) << endl;
    cout << "Float Addition: " << obj.add(10.5f, 20.5f) << endl;
    cout << "Double Addition: " << obj.add(10.25, 20.75) << endl;

    return 0;
}