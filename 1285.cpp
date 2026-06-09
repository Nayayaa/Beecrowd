#include <iostream>
using namespace std;

bool rep(int n) {

    int cont[10] = {0};

    while (n > 0) {

        int x = n % 10;

        cont[x]++;

        if (cont[x] > 1) {
            return true;
        }

        n /= 10;
    }

    return false;
}

int main() {

    int a, b;

    while (cin >> a >> b) {

        int total = 0;

        for (int i = a; i <= b; i++) {
            if (!rep(i)) total++;

        }

        cout << total << endl;
    }

    return 0;
}