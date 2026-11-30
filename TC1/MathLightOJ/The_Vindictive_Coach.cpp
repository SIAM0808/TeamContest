#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
using ull = unsigned long long;

ull dp[105][105][2];
bool vis[105][105][2];

ull f(int sm, int lrg, int dir) {
    if (sm == 0 && lrg == 0) return 1;
    if (vis[sm][lrg][dir]) return dp[sm][lrg][dir];
    vis[sm][lrg][dir] = true;
    ull ways = 0;
    if (dir == 0) {
        for (int i = 1; i <= sm; i++) {
            int nxtSm = i - 1;
            int nxtLrg = lrg + (sm - i);
            ways += f(nxtSm, nxtLrg, 1);
        }
    } else {
        for (int i = 1; i <= lrg; i++) {
            int nxtSm = sm + (i - 1);
            int nl = lrg - i;
            ways += f(nxtSm, nl, 0);
        }
    }
    return dp[sm][lrg][dir] = ways;
}

void Solve() {
    int n, m;
    cin >> n >> m;
    if (n <= 2) {
        cout << 1 << "\n";
        return;
    }
    if (m == 1) {
        cout << f(1, n - 3, 0) << "\n";
    } else {
        cout << f(m - 1, n - m, 0) << "\n";
    }
}

int32_t main() {
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    cin >> t;
    for (ll i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        Solve();
    }
    return 0;
}