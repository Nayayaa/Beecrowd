#include <iostream>
using namespace std;

int main() {

    int par = 0, impar = 0, posit = 0, negat = 0, v[5];

    for (int i = 0; i < 5; i++) {
        cin >> v[i];
    }

    for (int i = 0; i < 5; i++) {

        if (v[i] % 2 == 0) {
            par++;
        }

        if (v[i] % 2 != 0) {
            impar++;
        }

        if (v[i] > 0) {
            posit++;
        }

        if (v[i] < 0) {
            negat++;
        }
    }

    cout << par << " valor(es) par(es)" << endl;
    cout << impar << " valor(es) impar(es)" << endl;
    cout << posit << " valor(es) positivo(s)" << endl;
    cout << negat << " valor(es) negativo(s)" << endl;

    return 0;
}