#include <iostream>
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

    cout << contagem << " valores positivos" << endl;
    
    return 0;
}