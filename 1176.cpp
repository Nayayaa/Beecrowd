#include <iostream>
using namespace std;

int main() {

    int x, y;

    cin >> y;

    while (y--) {

        cin >> x;

        long long a = 0, b = 1;

        for (int i = 0; i < x; i++) {

            long long temp = a + b;
            a = b;
            b = temp;
        }
        cout << "Fib(" << x << ") = " << a << endl;

    }

    return 0;
}