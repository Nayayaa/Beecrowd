#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double r, pi = 3.14159;
    cin >> r;
    
    cout << fixed << setprecision(4) << "A=" << pi*r*r << endl;
    // cout << "A=" << pi*pow(r,2) << endl;
    return 0;
}