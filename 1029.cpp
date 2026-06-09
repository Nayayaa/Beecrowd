#include <iostream>
using namespace std;

int fib(int n, int &r) {

    r++;

    if (n == 0) {
        return 0;
    }

    if (n == 1) {
        return 1;
    }
    
    return fib(n - 1, r) + fib(n - 2, r);
}

int main() {

    int n, x;

    cin >> n;

    while (n--) {

        cin >> x;

        int r = 0, result = fib(x, r);

        cout << "fib(" << x << ") = " << r - 1 << " calls = " << result << endl;
    }

    return 0;
}