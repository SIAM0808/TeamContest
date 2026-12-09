#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
vector<vector<int>> vis;
vector<vector<int>> v;
map<int, int> mp;
int nxt = 1;
int n, m, k;
// int dx[] = {-1, 1, 1, -1};
// int dy[] = {-1, 1, -1, 1};
// void dfs(int l, int r){
//     vis[l][r] = 1;
//     if(!mp[nxt]) nxt++;
//     v[l][r] = nxt;
//     mp[nxt]--;
//     for(int i=0; i<4; i++){
//         int nx = l + dx[i];
//         int ny = r + dy[i];
//         if(nx < n && nx >= 0 && ny < m && ny >= 0 && !vis[nx][ny]){
//             dfs(nx, ny);
//         }
//     }
// }
void Solve()
{
    cin >> n >> m >> k;
    v.assign(n, vector<int>(m));
    nxt = 1;

    for(int i = 0; i < n; i++){
        if(m % k == 0){
            nxt = (i % k) + 1;
        }
        for(int j = 0; j < m; j++){
            v[i][j] = nxt;
            nxt++;
            if(nxt > k) nxt = 1;
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++) cout << v[i][j] << " ";
        cout << endl;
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