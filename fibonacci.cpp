#include <iostream>
#include <chrono>
using namespace std;

int fibo (int n) {

    if (n <= 1) {
        return n;

    } else {
        return fibo(n - 1) + fibo(n - 2);
        
    }
}

int main () {

    int n;

    cin >> n;

    chrono::steady_clock::time_point begin = chrono::steady_clock::now();

    cout << fibo(n) << endl;
    chrono::steady_clock::time_point end = chrono::steady_clock::now();

    cout << "Time difference = " << chrono::duration_cast<chrono::microseconds>(end - begin).count() << "[µs]" << endl;
    cout << "Time difference = " << chrono::duration_cast<chrono::nanoseconds> (end - begin).count() << "[ns]" << endl;
   

    return 0;
}
