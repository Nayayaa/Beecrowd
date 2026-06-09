#include <iostream>
using namespace std;

int main() {

    int a, b;
    cin >> a >> b;

    while (a || b) {
        
        bool alice[100001] = {};
        bool beatriz[100001] = {};

        for (int i = 0; i < a; i++) {

            int x; 
            cin >> x;
            alice[x] = true;
        }

        for (int i = 0; i < b; i++) {

            int x; 
            cin >> x;
            beatriz[x] = true;
        }

        int ali = 0, bea = 0;

        for (int i = 1; i <= 100000; i++) {

            if (alice[i] && !beatriz[i]) ali++;
            if (beatriz[i] && !alice[i]) bea++;
        }

        cout << min(ali, bea) << endl;
        cin >> a >> b;
    }

    return 0;
}