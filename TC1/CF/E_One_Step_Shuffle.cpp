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
    ll dp[n][2];
    for(ll i=0; i<n; i++){
        dp[i][0] = dp[i][1] = 1e18;
    }
    dp[0][0] = 0;
    vector<ll> v(n);
    for(ll i=0; i<n; i++) cin >> v[i];
    for(ll i=1; i<n; i++){

        // i jodi na kore
        dp[i][0] = min(dp[i][0], dp[i - 1][0] + abs(v[i] - v[i - 1]));
        if (i >= 2) {
            dp[i][0] = min(dp[i][0], dp[i - 1][1] + abs(v[i] - v[i - 2]));
        }

        // i jodi kore
        if(i == 1) dp[i][1] = abs(v[i] - v[i-1]);
        else{
            dp[i][1] = min(dp[i][1], dp[i-2][0] + abs(v[i] - v[i-2]) + abs(v[i] - v[i-1]));
            // dp[i][1]= min(dp[i-2][0] + abs(v[i] - v[i-2]), dp[i-2][1] + abs(v[i] - v[i-2]))
            if(i >= 3){
                dp[i][1] = min(dp[i][1], dp[i - 2][1] + abs(v[i] - v[i - 3]) + abs(v[i] - v[i-1]));
            }
        }
    }
    cout << min(dp[n-1][0], dp[n-1][1]) << endl;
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