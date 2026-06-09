#include <iostream>
using namespace std;

int main() {

    string linha;

    while (getline(cin, linha) && linha != "*") {

        char letra = tolower(linha[0]);
        bool tauto  = true;

        for (int i = 0; i < linha.size(); i++) {

            if (linha[i] == ' ' && i + 1 < linha.size()) {

                if (tolower(linha[i + 1]) != letra) tauto = false;
            }
        }

        cout << (tauto ? "Y" : "N") << "\n";
    }

    return 0;
}