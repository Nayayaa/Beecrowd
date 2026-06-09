#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int n;

    while (cin >> n) {

        int v[1000];

        for (int i = 0; i < n; i++)
            
        cin >> v[i];
        sort(v, v + n);
        
        int let = 0;

        for (int i = 0; i < n / 2; i++) {
            let += v[n - 1 - i] - v[i];
        }
        
        cout << let << endl;
    }
    
    return 0;
}