#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
const int mx = 1005;
const ll mod = 1e9 + 7;

ll fact[mx], invFact[mx];
vector<int> v[mx];
int sz[mx], in_deg[mx];

ll binexp(ll a, ll b) {
    ll res = 1;
    a %= mod;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

void pre() {
    fact[0] = 1;
    for (int i = 1; i < mx; i++) fact[i] = (fact[i - 1] * i) % mod;
    invFact[mx - 1] = binexp(fact[mx - 1], mod - 2);
    for (int i = mx - 2; i >= 0; i--) invFact[i] = (invFact[i + 1] * (i + 1)) % mod;
}

ll nCr(int n, int r) {
    if (r < 0 || r > n) return 0;
    return fact[n] * invFact[r] % mod * invFact[n - r] % mod;
}

ll dfs(int c) {
    sz[c] = 1;
    ll ways = 1;
    
    for (int nxt : v[c]) {
        ll child_ways = dfs(nxt);
        ways = (ways * child_ways) % mod;
        sz[c] += sz[nxt];
    }

    int rem = sz[c] - 1;
    for (int nxt : v[c]) {
        ways = (ways * nCr(rem, sz[nxt])) % mod;
        rem -= sz[nxt];
    }

    return ways;
}

void Solve() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        v[i].clear();
        in_deg[i] = 0;
    }

    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;
        v[a].push_back(b); 
        in_deg[b]++;
    }

    int root = 1;
    for (int i = 1; i <= n; i++) {
        if (in_deg[i] == 0) {
            root = i;
            break;
        }
    }

    cout << dfs(root) << "\n";
}

int32_t main() {
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    pre();
    ll t = 1;
    cin >> t;
    for (ll i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        Solve();
    }
    return 0;
}