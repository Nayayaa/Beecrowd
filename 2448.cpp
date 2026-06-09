#include <iostream>
#include <vector>
using namespace std;

int main() {

    int N, M;
    cin >> N >> M;

    vector<int> casas(N);

    for (int i = 0; i < N; i++) {
        cin >> casas[i];
    }

    long long tempo = 0;
    int casa_atual = 0;

    for (int i = 0; i < M; i++) {

        int destino;
        cin >> destino;

        int esq = 0, dir = N - 1, ptn = 0;

        while (esq <= dir) {

            int meio = (esq + dir) / 2;

            if (casas[meio] == destino) { 
                ptn = meio; 
                break; 
            }
            else if (casas[meio] < destino) {
                esq = meio + 1;
            } else {
                dir = meio - 1;
            }
        }

        tempo += abs(ptn - casa_atual);
        casa_atual = ptn;
    }

    cout << tempo << endl;

    return 0;
}
