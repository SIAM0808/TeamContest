#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;

void Solve()
{
    ll n, p;
    cin >> n >> p;
    vector<double> q(n);
    for(ll i=0; i<n; i++){
        ll l, r;
        cin >> l >> r;
        ll div = r/p - (l - 1)/p;
        q[i] = (double) div / (double) (r - l + 1);
    }
    double exp = 0.0;
    for(ll i=0; i<n; i++){
        ll j = (i + 1) % n;
        exp += q[i] + q[j] - q[i] * q[j];
    }
    exp *= 2000.0;
    cout << fixed << setprecision(12) << exp << endl;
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