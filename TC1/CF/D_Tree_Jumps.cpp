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
    vector<int> p(n+1);
    vector<vector<int>> g(n+1);
    for(int i=2; i<=n; i++){
        cin >> p[i];
        g[i].push_back(p[i]);
        g[p[i]].push_back(i);
    }
    vector<int> dp(n+1);
    int ans = 1;
    int lev = 0;
    dp[1] = 1;
    queue<int> q;
    vector<int> vis(n+1);
    q.push(1);
    vis[1] = 1;
    vector<int> S(n+1);
    S[0] = 1;
    while(!q.empty()){
        int num_node = q.size();
        lev++;
        int sum = 0;
        
        while(num_node--){ 
            int v = q.front();
            q.pop();
            
            for(int u : g[v]){
                if(!vis[u]){
                    vis[u] = 1; 
                    q.push(u);
                    
                    if(lev == 1) dp[u] = 1;
                    else dp[u] = (S[lev - 1] - dp[p[u]] + mod) % mod;
                    
                    sum = (sum + dp[u]) % mod;
                    ans = (ans + dp[u]) % mod;
                }
            }
        }
        S[lev] = sum;
    }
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