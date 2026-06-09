#include <iostream>
#include <vector>
using namespace std;

int main() {

    int N;
    cin >> N;

    vector<int> A(N);

    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    int max_esq = A[0];
    int resposta = 0;

    for (int j = 1; j < N; j++) {
        resposta = max(resposta, max_esq + A[j] + j);
        max_esq = max(max_esq, A[j] - j);
    }

    cout << resposta << endl;
    
    return 0;
}
