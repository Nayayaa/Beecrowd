#include <iostream>
using namespace std;

int main() {

    int T;
    cin >> T;

    while (T--) {

        int N, M;
        cin >> N >> M;

        int viagens = 1;
        int peso = 0;

        for (int i = 0; i < N; i++) {

            int presente_atual;
            cin >> presente_atual;

            if (peso + presente_atual > M) {
                viagens++;
                peso = presente_atual;
            } else {
                peso += presente_atual;
            }
        }

        cout << viagens << endl;
    }

    return 0;
}