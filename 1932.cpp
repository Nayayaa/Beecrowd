#include <iostream>
#include <vector>
using namespace std;

int main() {

    int N, C;
    cin >> N >> C;

    vector<int> P(N);

    for (int i = 0; i < N; i++) {
        cin >> P[i];
    }

    int lucro = 0;           
    int investimento = -P[0] - C;

    for (int i = 1; i < N; i++) {

        int novo_lucro = max(lucro, investimento + P[i]); 
        int novo_investimento = max(investimento, lucro - P[i] - C);
        lucro = novo_lucro;
        investimento = novo_investimento;
    }

    cout << lucro << endl;

    return 0;
}
