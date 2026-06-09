#include <iostream>
using namespace std;

int main() {

    int N, testes = 1;

    while (cin >> N && N != 0) {

        int movimentos = (1 << N) - 1;

        cout << "Teste " << testes++ << endl;
        cout << movimentos << endl;
        cout << endl;
    }

    return 0;
}
