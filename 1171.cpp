#include <iostream>
using namespace std;

int main() {

    int n, x;
    int freq[2001] = {};

    cin >> n;

    for (int i = 0; i < n; i++) {

        cin >> x;
        freq[x]++;
    }

    for (int i = 1; i <= 2000; i++) {

        if (freq[i] > 0) {
            cout << i << " aparece " << freq[i] << " vez(es)\n";
        }
    }
    
    return 0;
}