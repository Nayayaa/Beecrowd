#include <iostream>
using namespace std;

int main() {

    int n;

    while (cin >> n && n != 0) {

        for (int i = 0; i < n; i++) {
            
            int v[5];

            for (int j = 0; j < 5; j++) {
                cin >> v[j];
            }

            int valores = 0, qual = -1;
            for (int j = 0; j < 5; j++) {
                
                if (v[j] <= 127) {
                    valores++;
                    qual = j;
                }
            }

            if (valores == 1) {
                cout << char('A' + qual) << "\n";
            }
            else {
                cout << "*\n";
            }
        }
    }

    return 0;
}