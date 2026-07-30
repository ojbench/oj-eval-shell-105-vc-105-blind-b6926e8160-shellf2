#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<vector<long double>> dp(n + 1, vector<long double>(m + 1, 0.0L));

    for (int k = 1; k <= n; ++k) {
        for (int need = 1; need <= m; ++need) {
            long double sum = 0.0L;
            int lim = min(k, need - 1);
            for (int eat = 1; eat <= lim; ++eat) {
                sum += dp[k - eat][need - eat];
            }
            dp[k][need] = 1.0L + sum / k;
        }
    }

    cout.setf(ios::fixed);
    cout << setprecision(2) << (double)dp[n][m] << '\n';
    return 0;
}
