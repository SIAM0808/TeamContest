#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
vector<vector<int>> g;
vector<int> sub;
int is_sq(int x){
    int sq = sqrt(x);
    return sq * sq == x;
}
long long nC2(long long n) {
    return n * (n - 1) / 2;
}
ll ans = 0;
long long nC3(long long n) {
    return n * (n - 1) * (n - 2) / 6;
}
vector<int> v;
void dfs(int c, int p, int n){
    sub[c] = 1;
    ll bad = 0;
    for(int i : g[c]){
        if(i != p){
            dfs(i, c, n);
            sub[c] += sub[i];
            bad += nC3(sub[i]) + nC2(sub[i]) * (n - sub[i]);
        }
    }
    ll up = n - sub[c];
    bad += nC3(up) + nC2(up) * (n - up);
    if(is_sq(v[c])){
        ans += nC3(n) - bad;
    }
}
void Solve()
{
    ans = 0;
    int n;
    cin >> n;
    g.assign(n+1, vector<int>{});
    v.assign(n+1, 0);
    for(int i=1; i<=n; i++) cin >> v[i];
    for(int i=0; i<n-1; i++){
        int x, y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    sub.assign(n+1, 0);
    dfs(1, 0, n);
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