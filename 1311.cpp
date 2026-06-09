#include <iostream>
#include <vector>
using namespace std;

int main() {

    int S, B;

    while (cin >> S >> B && (S || B)) {

        vector<int> anterior(S + 2), proximo(S + 2);

        for (int i = 0; i <= S + 1; i++) {
            anterior[i] = i - 1;
            proximo[i] = i + 1;
        }

        for (int i = 0; i < B; i++) {

            int L, R;
            cin >> L >> R;

            int esq = anterior[L];   
            int dir = proximo[R];  

        
            if (esq == 0) {
                cout << "*"; 
            } else {
                cout << esq;
            }

            cout << " ";

            if (dir == S + 1) {
                cout << "*";
            } else {
                cout << dir;
            }

            cout << endl;

            if (esq > 0) proximo[esq] = dir;
            if (dir <= S) anterior[dir] = esq;
        }

        cout << "-" << endl;
    }

    return 0;
}
