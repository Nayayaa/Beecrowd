#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int NumFunc, NumHora; 
    double ValorHora;
    
    cin >> NumFunc >> NumHora >> ValorHora;
    
    cout << "NUMBER = " << NumFunc << endl;
    cout << fixed << setprecision(2) << "SALARY = U$ " << NumHora * ValorHora << endl;

    return 0;
}