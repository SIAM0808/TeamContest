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
    ll n;
    cin >> n;
    map<ll, ll> mp;
    for(ll i=1; i<=n; i++){
        ll x;
        cin >> x;
        mp[x] = i;
    }
    ll ans = 0;
    ll cur = 1;
    for(ll i=n; i>=1; i--){
        ans += abs(cur - mp[i]);
        cur = mp[i];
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