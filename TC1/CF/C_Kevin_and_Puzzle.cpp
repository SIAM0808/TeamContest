#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
int mod = 998244353;
void Solve()
{
    int n;
    cin >> n;
    vector<int> v(n+1);
    for(int i=1; i<=n; i++) cin >> v[i];
    vector<int> dp(n+1);
    dp[0] = 1;
    for(int i=1; i<=n; i++){
        if(i >= 1){
            if(v[i] == v[i-1]) dp[i] = (dp[i-1] + dp[i]) % mod;
        }
        if(i >= 2){
            if(v[i] == v[i-2] + 1) dp[i] = (dp[i-2] + dp[i]) % mod;
        }
    }
    cout << (dp[n] + dp[n-1]) % mod << endl;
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