#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
long long binexp(long long a, long long b, long long mod) {
    long long res = 1;
    a %= mod;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
struct seg{
    ll l, r;
    ll prb;
};
void Solve()
{
    ll mod = 998244353;
    ll n, m;
    cin >> n >> m;
    vector<seg> v(n);
    ll prN = 1;
    for(ll i=0; i<n; i++){
        ll l, r, p, q;
        cin >> l >> r >> p >> q;
        ll diff = (q - p + mod) % mod;
        ll val = (p * binexp(diff, mod-2, mod)) % mod;
        v[i].l = l;
        v[i].r = r;
        v[i].prb = val;

        ll nai = (diff * binexp(q, mod-2, mod)) % mod;
        prN = (prN * nai) % mod;
    }
    sort(v.begin(), v.end(), [](const seg &a, const seg &b){
        return a.r < b.r;
    });
    vector<ll> dp(m+1, 0);
    dp[0] = 1;
    for(auto [l, r, prb] : v){
        ll way = (dp[l-1] * prb) % mod;
        dp[r] = (dp[r] + way) % mod;
    }
    ll ans = (prN * dp[m]) % mod;
    cout << ans << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    // cin >> t;
    while (t--)
        Solve();
    return 0;
}