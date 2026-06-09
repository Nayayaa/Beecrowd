#include <iostream>
using namespace std;
typedef long long ll;

ll pisano(ll b) {

    ll a = 0, f = 1;

    for (ll i = 1; ; i++) {
        ll temp = (a + f) % b;
        a = f;
        f = temp;

        if (a == 0 && f == 1) return i; 
    }
}

ll fib(ll n, ll b) {

    if (n == 0) return 0; 

    ll a = 0, f = 1;

    for (ll i = 2; i <= n; i++) {
        ll temp = (a + f) % b;
        a = f;
        f = temp;
    }
    

    return f;
}

int main() {

    ll n, b;
    int cas = 1;

    while (cin >> n >> b && (n || b)) {

        ll pi  = pisano(b);
        ll idx = (n + 1) % pi;
        ll fn1 = fib(idx, b);
        ll ans = (2 * fn1 - 1 + b) % b;

        cout << "Case " << cas++ << ": " << n << " " << b << " " << ans << endl;
    }

    return 0;
}