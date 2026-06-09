#include <iostream>
#include <vector>
using namespace std;

int main() {

    int N;
    cin >> N;

    vector<int> A(N + 1), esquerda_lop(N + 2, 0), direita_lop(N + 2, 0);

    for (int i = 1; i <= N; i++) {
        cin >> A[i];
    }

    for (int i = 1; i <= N; i++) {
        esquerda_lop[i] = min(A[i], esquerda_lop[i - 1] + 1);
    }

    for (int i = N; i >= 1; i--) {
        direita_lop[i] = min(A[i], direita_lop[i + 1] + 1);
    }

    int resposta = 0;

    for (int i = 1; i <= N; i++) {
        resposta = max(resposta, min(esquerda_lop[i], direita_lop[i]));
    }

    cout << resposta << endl;

    return 0;
}