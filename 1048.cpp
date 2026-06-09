#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    double x, y;
    int z;

    cin >> x;

    if (x <= 400.00) {
        z = 15;
        
    } else if (x <= 800.00) {
        z = 12;

    } else if (x <= 1200.00) {
        z = 10;

    } else if (x <= 2000.00) {
        z = 7;

    } else {
        z = 4;
    }

    y = x * z / 100;
    x += y; 

    cout << fixed << setprecision(2) << "Novo salario: " << x << endl; 
    cout << "Reajuste ganho: " << y << endl;
    cout << "Em percentual: " << z << " %" << endl;

    return 0;
}