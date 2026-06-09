#include <iostream>
#include <string>
using namespace std;

// Utilização de __int128 para lidar com números muito grandes e para_string para converter __int128 em string no cout.
string para_string(__int128 n) {

    string s = "";

    while (n > 0) {
        s = (char)('0' + n % 10) + s;
        n /= 10;
    }

    return s;
}

int main() {

    int N;
    cin >> N;

    __int128 x = 1;
    for (int i = 0; i < N; i++) {
        x *= 2;
    } 

    cout << para_string((x + 1) * (x + 1)) << endl;

    return 0;
}

