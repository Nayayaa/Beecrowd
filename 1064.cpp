#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    double v[6];

    for (int i = 0; i < 6; i++) {
        cin >> v[i];
    }

    int contagem = 0;

    for (int i = 0; i < 6; i++) {
        if (v[i] > 0) contagem++;
    }

    double soma = 0;

    for (int i = 0; i < 6; i++) {
        if (v[i] > 0) soma += v[i];  
    }

    double media = soma / contagem; 

    cout << contagem << " valores positivos" << endl;
    cout << fixed << setprecision(1) << media << endl;
    
    return 0;
}