#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;

const int MOD = 998244353;

int mxV;
vector<bool> pr;
int dp[600005][3][2][2][2];

int f(int v, int cnt, int p1, int p2, int p3) {
    if (v == 0) {
        return (cnt > 0) ? 1 : 0; 
    }
    
    int &res = dp[v][cnt][p1][p2][p3];
    if (res != -1) return res;

    long long ways = 0;

    ways += f(v - 1, cnt, 0, p1, p2);

    if (pr[v]) {
        if (cnt < 2) {
            ways += f(v - 1, cnt + 1, 1, p1, p2);
        } else {
            if (p1 + p2 + p3 == 2) {
                ways += f(v - 1, 2, 1, p1, p2);
            }
        }
    }

    return res = ways % MOD;
}

void solve() {
    int n;
    cin >> n;
    mxV = 0;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mxV = max(mxV, a[i]);
    }

    pr.assign(mxV + 1, false);
    for (int x : a) pr[x] = true;

    for (int i = 0; i <= mxV; i++) {
        memset(dp[i], -1, sizeof(dp[i]));
    }

    cout << f(mxV, 0, 0, 0, 0) << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}