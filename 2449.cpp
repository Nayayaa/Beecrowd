#include <iostream>
#include <vector>
using namespace std;

int main() {

    int N, M;
    cin >> N >> M;

    vector<int> A(N);

    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    int ajuste = M - A[0], total = 0;
    total += abs(ajuste);

    for (int i = 1; i < N - 1; i++) {
        
        ajuste = (M - A[i]) - ajuste;
        total += abs(ajuste);
    }

    cout << total << endl;

    return 0;
}