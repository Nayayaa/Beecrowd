#include <iostream>
#include <vector>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {

        int n, m;
        cin >> n >> m;

        vector<int> a(n);

        for (int i = 0; i < n; i++) cin >> a[i];

        vector<int> dp(m + 1, m + 1);
        dp[0] = 0;

        for (int i = 1; i <= m; i++) {

            for (int j = 0; j < n; j++) {

                if (a[j] <= i) {
                    dp[i] = min(dp[i], dp[i - a[j]] + 1);
                }
            } 
        }

        cout << dp[m] << endl;
    }

    return 0;
}