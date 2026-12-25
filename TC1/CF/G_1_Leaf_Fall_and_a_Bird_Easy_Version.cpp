#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
vector<int> v;
vector<vector<int>> g;
vector<int> leaf;
void reset(int n){
    leaf.clear();
    v.assign(n+1, 0);
    g.assign(n+1, vector<int>());
}
void dfs(int c, int p){
    if(g[c].size() - 1 == 0) leaf.push_back(c);
    for(int i : g[c]){
        if(i != p) dfs(i, c);
    }
}
void Solve()
{
    int n;
    cin >> n;
    reset(n);
    for(int i=1; i<=n; i++) cin >> v[i];
    for(int i=0; i<n-1; i++){
        int x, y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    dfs(1, 0);
    queue<int> q;
    for(int i : leaf) q.push(i);
    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        if()
    }
    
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