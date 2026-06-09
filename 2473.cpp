#include <iostream>
using namespace std;

int main() {

    int aposta[6], sorteio[6], acertos = 0;
    
    for (int i = 0; i < 6; i++) {
        cin >> aposta[i];
    }

    for (int i = 0; i < 6; i++) {
        cin >> sorteio[i];
    }
    
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {

            if (aposta[i] == sorteio[j]) {
                acertos++;
            }
        }
    }

    if (acertos == 6) {
        cout << "sena";
        
    } else if (acertos == 5) {
        cout << "quina";

    } else if (acertos == 4) {
        cout << "quadra";

    } else if (acertos == 3) {
        cout << "terno";

    } else {
        cout << "azar";
    }
    
    return 0;
}