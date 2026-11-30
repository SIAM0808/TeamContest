#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
const long long mod = 1000000007;

long long binexp(long long a, long long b) {
    long long res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

vector<long long> fact;

void init_fact(int n) {
    fact.assign(n + 1, 1);
    for (int i = 1; i <= n; i++)
        fact[i] = fact[i - 1] * i % mod;
}

long long nCr(int n, int r) {
    if (r < 0 || r > n) return 0;
    long long num = fact[n];
    long long den = fact[r] * fact[n - r] % mod;
    return num * binexp(den, mod - 2) % mod;
}
void Solve()
{
    int n, m, k;
    cin >> n >> m >> k;
    int r = n - k;
    int l = m - k;
    int ways = 0;
    for(int i=0; i<=l; i++){
        int bad = (nCr(l, i) * fact[r-i]) % mod;
        if(i&1) ways = (ways - bad + mod) % mod;
        else ways = (ways + bad) % mod;
    }
    int ans = (nCr(m, k) * ways) % mod;
    cout << ans << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    init_fact(1001);
    cin >> t;
    for(int i=1; i<=t; i++){
        cout << "Case " << i << ": ";
        Solve();
    }
    return 0;
}