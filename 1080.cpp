#include <iostream>
using namespace std;

int main() {
    
    int maior = -1, posicao = -1;
    for (int i = 0; i < 100; i++){
        int x;
        cin >> x;
        
        if (x > maior){
            maior = x;
            posicao = i + 1;
        }
    }
    
    cout << maior << endl;
    cout << posicao << endl;

    return 0;
}