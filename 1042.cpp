#include <iostream>
using namespace std;

int main () {

    int a, b, c;

    cin >> a >> b >> c;

    int posi_a = a, posi_b = b, posi_c = c;

    if (a > b) {

        int troca = a;
        a = b;
        b = troca;
    }
    
    if (a > c) {

        int troca = a;
        a = c;
        c = troca;
    }

    if (b > c) {

        int troca = b;
        b = c;
        c = troca;
    }

    cout << a << endl;  
    cout << b << endl;
    cout << c << endl;
    cout << endl;
    cout << posi_a << endl;
    cout << posi_b << endl;
    cout << posi_c << endl;

    return 0;
}