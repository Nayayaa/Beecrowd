#include <iostream>
using namespace std;

int main() {

    int K;
    cin >> K;

    bool fib[200000] = {};
    int a = 1, b = 1;

    while (a <= 200000) {
        
        fib[a] = true;
        int c = a + b;
        a = b;
        b = c;
    }

    int count = 0, n = 0;

    while (count < K) {
        
        n++;
        
        if (!fib[n]) {
            count++;
        }
    }

    cout << n << endl;

    return 0;
}

