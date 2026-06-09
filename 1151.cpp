#include <iostream>
using namespace std;

int main() {

    int n;

    cin >> n;

    int a = 0, b = 1;

    for (int i = 0; i < n; i++) {

        if (i < n - 1) {
            cout << a << " ";

        } else {
            cout << a << endl;

        }

        int temp = a + b;
        a = b;
        b = temp;

    }

    return 0;
}