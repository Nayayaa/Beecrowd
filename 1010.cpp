#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int codigo1, num1, codigo2, num2; 
    double valor1, valor2;
    
    cin >> codigo1 >> num1 >> valor1;
    cin >> codigo2 >> num2 >> valor2;
    cout << fixed << setprecision(2) << "VALOR A PAGAR: R$ " <<  (num1 * valor1) + (num2 * valor2) << endl;
    
    return 0;
}