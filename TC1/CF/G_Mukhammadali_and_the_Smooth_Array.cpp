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
    vector<ll> v(n), a(n);
    for(int i=0; i<n; i++) cin >> a[i];
    for(ll i=0; i<n; i++) cin >> v[i];
    vector<ll> dp(n);
    for(ll i=0; i<n; i++) dp[i] = v[i];
    for(ll i=0; i<n; i++){
        for(ll j=i+1; j<n; j++){
            if(a[j] >= a[i])
            dp[j] = max(dp[j], dp[i] + v[j]);
        }
    }
    ll sum = accumulate(v.begin(), v.end(), 0LL);
    cout << sum - *max_element(dp.begin(), dp.end()) << endl;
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