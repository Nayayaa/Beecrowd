#include <iostream>
using namespace std;

int main() {

    int v[5];

    for (int i = 0; i < 5; i++) {
        cin >> v[i];
    }

    int contagem = 0;

    for (int i = 0; i < 5; i++) {
        if (v[i] % 2 == 0) contagem++;
    }

    cout << contagem << " valores pares" << endl;

    return 0;
}