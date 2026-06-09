#include <iostream>
using namespace std;

int main() {

    int nc;
    cin >> nc;

    for (int c = 1; c<= nc; c++) {

        int n, k;
        cin >> n >> k;

        int ponto = 0;
        for (int i = 2; i<=n; i++) {
            ponto = (ponto + k) % i;
        }
        cout << "Case " << c << ": " << ponto + 1 << endl;
    }

    return 0;
}