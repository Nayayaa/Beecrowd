#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    double otavio, bruno, ian;

    while (cin >> otavio >> bruno >> ian) {

        double m = min({otavio, bruno, ian});
        
        int v = (otavio == m) + (bruno == m) + (ian == m);
        
        if (v > 1) {
            cout << "Empate" << endl;

        } else if (otavio == m) {
            cout << "Otavio" << endl;

        } else if (bruno == m) {
            cout << "Bruno" << endl;

        } else {
            cout << "Ian" << endl;
        }
    }

    return 0;
}