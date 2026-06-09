#include <iostream>
using namespace std;

int v [10000], freq [10000]; // espaço O(n + M)

void counting_sort (int n, int maxi) { // O(n + M)

    for (int i = 0; i < n; i++) { // O(n)
        freq [v[i]] = freq [v[i]] + 1;
    }

    for (int i = 0, j = 0; i <= maxi; i++) { // O(M)
        while (freq [i] > 0) {
            cout << i << endl;
            v [j] = i;
            freq [i] = freq [i] - 1;
            j = j + 1;
         } 
    }
}

int main () {

    int n, maxi = -1;
    cin >> n;

    for (int i = 0; i < n; i++) {
       cin >> v[i], maxi = max (maxi, v[i]);
    }
    counting_sort (n, maxi);

    return 0;
}