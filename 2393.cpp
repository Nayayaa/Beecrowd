#include <iostream>
using namespace std;

int main() {

    int N;
    cin >> N;

    bool rede[100][100] = {};

    for (int k = 0; k < N; k++) {

        int xi, xf, yi, yf;
        cin >> xi >> xf >> yi >> yf;

        for (int i = xi; i < xf; i++) {

            for (int j = yi; j < yf; j++) {
                rede[i][j] = true;
            }
        }
    }

    int area = 0;

    for (int i = 0; i < 100; i++) {

        for (int j = 0; j < 100; j++) {

            if (rede[i][j]) {
                area++;
            }
        }
    }

    cout << area << endl;

    return 0;
}
