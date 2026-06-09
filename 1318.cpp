#include <iostream>
using namespace std;

int main() {

    int N, M;

    while (cin >> N >> M && (N || M)) {

        int freq[10000] = {};

        for (int i = 0; i < M; i++) {

            int t;
            cin >> t;
            freq[t]++;
        }

        int clones = 0;

        for (int i = 1; i <= N; i++) {

            if (freq[i] > 1) {
                clones++;
            }
        }

        cout << clones << endl;
    }

    return 0;
}
