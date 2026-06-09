#include <iostream>
#include <vector>
using namespace std;

int main() {

    int N, F, C;
    cin >> N >> F >> C;

    int dr[] = {0,  1,  0, -1};
    int dc[] = {1,  0, -1,  0};
    int total = N * N;

    vector<bool> celulas(total, false);

    int r = F, c = C;
    int dir = 0, passo = 1, cont_dir = 0;
    int visitados = 0, total_passos = 1;

    
    celulas[r * N + c] = true;
    visitados++;
    cout << r * N + c + 1;

    while (visitados < total) {

        bool terminou = false;

        for (int i = 0; i < passo && !terminou; i++) {
            r += dr[dir];
            c += dc[dir];
            total_passos++;

            bool dentro = (r >= 0 && r < N && c >= 0 && c < N);
            
            if (dentro && !celulas[r * N + c]) {
                celulas[r * N + c] = true;
                visitados++;
                
                cout << " " << r * N + c + 1;

                if (visitados == total) terminou = true;
            } 
                
        }

        if (terminou) {
            break;
        }

        dir = (dir + 1) % 4;
        cont_dir++;

        if (cont_dir == 2) { 
            cont_dir = 0; 
            passo++; 
        }
    }

    cout << "\n" << total_passos << endl;
    
    return 0;
}