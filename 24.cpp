
#include <iostream>
using namespace std;

int reverse(int n, int rev = 0) {
    if(n == 0)
        return rev;

    return reverse(n / 10, rev * 10 + n % 10);
}

int main() {
    int n = 1234;

    cout << "Reverse: " << reverse(n);

    return 0;
}
