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
void Solve()
{
    ll n, k;
    cin >> n >> k;

    /*
        // Square grid with 4 sides
        ans += binexp(2, n*n/4 + 1, Mod); ans %= Mod;
        ans += binexp(2, n*n/2, Mod); ans %= Mod;
        ans *= (n%2 + 1); ans %= Mod;
        ans += binexp(2, n*n,, Mod);

        // Circle (n rotations and K colors)
        ll ans = 0;
        for(ll i=0; i<n; i++) ans = (ans + binexp(k, __gcd(i, n), Mod)) % Mod;
        ans = (ans * binexp(n, Mod - 2, Mod)) % Mod;
    */

    ll ans = 0;
    ll Mod = 1e9 + 7;
    for(ll i=0; i<n; i++) ans = (ans + binexp(k, __gcd(i, n), Mod)) % Mod;
    ans = (ans * binexp(n, Mod - 2, Mod)) % Mod;
    cout << ans << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    cin >> t;
    for(ll i=1; i<=t; i++){
        cout << "Case " << i << ": ";
        Solve();
    }
    return 0;
}