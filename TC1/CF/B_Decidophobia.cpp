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
    ll n, d;
    cin >> n >> d;
    vector<ll> v(2*n+1);
    for(ll i=1; i<=n; i++){
        cin >> v[i];
    }
    for(ll i=n+1; i<=2*n; i++){
        v[i] = v[i - n];
    }
    vector<ll> pre(2*n + 1);
    pre[1] = v[1];
    for(ll i=2; i<=2*n; i++) pre[i] = pre[i-1] + v[i];
    ll ans = 0;
    for(ll i=d+1; i<= n + d; i++){
        ll pashapasi = pre[i+d] - pre[i - d - 1] - v[i];
        ll tem = 2 * d * v[i] - pashapasi;
        if(tem > 0) ans += tem;
    }
    cout << ans << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    cin >> t;
    while (t--)
        Solve();
    return 0;
}