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
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i=0; i<n; i++) cin >> v[i];
    vector<double> dp(n+1, 0.0);
    dp[n] = v[n-1];
    for(int i=n-1; i>=1; i--){
        int move = min(6, n - i);
        double sum = 0;
        for(int j=1; j<=move; j++) sum += dp[i+j];
        dp[i] = v[i-1] + (sum / move);
    }
    cout << fixed << setprecision(6) << dp[1] << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    cin >> t;
    for(int i=1; i<=t; i++){
        cout << "Case " << i << ": ";
        Solve();
    }
    return 0;
}