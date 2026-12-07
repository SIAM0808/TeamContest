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
    vector<ll> v(n+1);
    for(ll i=1; i<=n; i++) cin >> v[i];
    vector<ll> dp(n+1);
    dp[n] = 1;
    for(ll i=n-1; i>= 1; i--){
        if(i == n) dp[i] = dp[i+1] + 1;
        else{
            if(v[i] > v[i+1]) dp[i] = 1 + dp[i+1] + n - i;
            else if(v[i] < v[i+1]) dp[i] = 1 + dp[i+1];
        }
    }
    cout << accumulate(dp.begin(), dp.end(), 0LL) << endl;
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