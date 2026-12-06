#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
vector<vector<int>> dp;
vector<vector<int>> vis;
string a, b;
int inf = -1e8;
vector<int> prea, preb;
int n, m;
int f(int i, int j){
    if(i == n && j == m) return 0;
    if(i == n || j == m) return inf;
    if(vis[i][j]) return dp[i][j];
    vis[i][j] = 1;
    int len = -1;
    if(prea[i] == preb[j]) len = 1 + f(i + 1, j + 1);
    len = max(len, f(i+1, j));
    len = max(len, f(i, j+1));
    return dp[i][j] = len;
}
void Solve()
{
    cin >> a >> b;
    n = a.size();
    m = b.size();
    int mda = 0, mdb = 0;
    prea.assign(n, 0), preb.assign(m, 0);
    prea[0] = a[0] - '0';
    for(int i=1; i<n; i++){
        prea[i] = (prea[i-1] + (a[i] - '0')) % 10;
    }
    preb[0] = b[0] - '0';
    for(int i=1; i<m; i++){
        preb[i] = (preb[i-1] + (b[i] - '0')) % 10;
    }
    
    if(prea.back() != preb.back()){
        // cout << -1 << endl;
        cout << -1 << endl;
        return;
    }
    dp.assign(n, vector<int> (m, -1));
    vis.assign(n, vector<int> (m));
    int ans = f(0, 0);
    if(ans < 0) cout << -1 << endl;
    else cout << ans << endl;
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