#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    double n1, n2, n3, n4, exame, media;

    cin >> n1 >> n2 >> n3 >> n4;

    media = (n1 * 2 + n2 * 3 + n3 * 4 + n4) / 10;

    cout << fixed << setprecision(1) << "Media: " << media << endl;

    if (media >= 7.0) {
        cout << "Aluno aprovado." << endl;

    } else if (media < 5.0) {
        cout << "Aluno reprovado." << endl;

    } else if (media >= 5.0 && media < 7.0) {
        cout << "Aluno em exame." << endl;
            
        cin >> exame;
        cout << fixed << setprecision(1) << "Nota do exame: " << exame << endl;

        if (exame >= 5.0) {
            cout << "Aluno aprovado." << endl;

        } else {
            cout << "Aluno reprovado." << endl;

        }

        cout << fixed << setprecision(1) << "Media final: " << (media + exame) / 2 << endl;
    }

    return 0;
}