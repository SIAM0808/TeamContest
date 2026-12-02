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
    ll n, x, y;
    cin >> n >> x >> y;
    vector<ll> a(n+1), b(n+1);
    for(ll i=1; i<=n; i++) cin >> a[i];
    for(ll i=1; i<=n; i++) cin >> b[i];
    ll mx = max(b[x], b[y]), mn = b[x] + b[y] - mx;
    ll ans = a[x] * a[y];
    ll tem = 0;
    for(ll i=1; i<=n; i++){
        if(b[i] > mn && b[i] < mx) tem += a[i];
    }
    ans += (a[x] + a[y]) * tem;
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