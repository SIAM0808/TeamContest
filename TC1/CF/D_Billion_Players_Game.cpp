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
    ll l, r;
    cin >> l >> r;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];
    sort(v.begin(), v.end());
    ll ans = 0;
    ll i = 0, j = n - 1;
    while(i < j) {
        if(v[j] < l) {
            ans += l - v[i];
            i++;
        } else if(v[i] > r) {
            ans += v[j] - r;
            j--;
        } else {
            ans += v[j] - v[i];
            i++;
            j--;
        }
    }
    if(i == j) {
        ans += max({0LL, l - v[i], v[i] - r});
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