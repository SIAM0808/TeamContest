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
    double p; int  n;
    cin >> p >> n;
    double sum = 0;
    vector<pair<double, double>> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i].first >> v[i].second;
        v[i].second = 1 - v[i].second;
        sum += v[i].first;
    }
    p = 1.0 - p;
    vector<double> dp(sum + 1, 0.0);
    dp[0] = 1.0;
    for(int i=0; i<n; i++){
        for(int j=sum; j>=v[i].first; j--){
            dp[j] = max(dp[j], dp[j - v[i].first] * v[i].second);
        }
    }
    for(int i=sum; i>=0; i--){
        if(dp[i] > p + 1e-9){
            cout << i << endl;
            return;
        }
    }
    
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