#include <iostream>
using namespace std;

int main() {

    string s;
    cin >>  s;

    while (s != "0") {

        long long resultado = 1;

        for (int i = 1; i <= (int)s.size(); i++) {
            resultado *= i;
        }

        cout << resultado << endl;
        cin >> s;
    }

    return 0;
}
