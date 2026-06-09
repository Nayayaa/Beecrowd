#include <iostream>
using namespace std;

int main() {

    int n;

    while (cin >> n) {

        int freq[61][2] = {};

        for (int i = 0; i < n; i++) {

            int m; char l;

            cin >> m >> l;

            if (l == 'E') {
                freq[m][0]++;
            } else {
                freq[m][1]++;
            }
        }

        int pares = 0;

        for (int i = 30; i <= 60; i++) {
            
            int menor = freq[i][0] < freq[i][1] ? freq[i][0] : freq[i][1];
            pares += menor;
        }

        cout << pares << endl;
    }

    return 0;
}