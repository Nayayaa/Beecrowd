#include <iostream>
using namespace std;

int main() {

    double a, b, c;

    cin >> a >> b >> c;

    if (b > a) {

        double maior = a;
        a = b;
        b = maior;
    }
        
    if (c > a) {
            
        double maior = a;
        a = c;
        c = maior;
    }

    if (a >= b + c) {
        cout << "NAO FORMA TRIANGULO" << endl;

    } else {
            
        if (a * a == b * b + c * c) {
            cout << "TRIANGULO RETANGULO" << endl;

        } else if (a * a > b * b + c * c) {
            cout << "TRIANGULO OBTUSANGULO" << endl;

        } else {
            cout << "TRIANGULO ACUTANGULO" << endl;

        }

        if (a == b && b == c) {
            cout << "TRIANGULO EQUILATERO" << endl;

        } else if (a == b || b == c || a == c) {
            cout << "TRIANGULO ISOSCELES" << endl;

        }
    }

    return 0;
}