#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
const int mxn = 5e4 + 5;
const int mxd = 505;
int dp[mxn][mxd];
int ans = 0;
vector<vector<int>> g;
int n, k;
void dfs(int u, int v){
    dp[u][0] = 1;
    for(int i : g[u]){
        if(i == v) continue;
        dfs(i, u);
        for(int d=0; d<k; d++){
            ans += dp[u][k - d - 1] * dp[i][d]; 
        }
        for(int d=0; d<k; d++){
            dp[u][d+1] += dp[i][d];
        }
    }
}
void Solve()
{
    cin >> n >> k;
    ans = 0;
    g.assign(n+1, vector<int>());
    for(int i=0; i<n-1; i++){
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(1, 0);
    cout << ans << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    // cin >> t;
    while (t--)
        Solve();
    return 0;
}