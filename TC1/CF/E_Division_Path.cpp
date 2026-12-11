#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
map<int, int> mp;
const int sz = 1005;
int dp[sz][sz];
int v[sz][sz];
void reset(int mxx, int mxy){
    memset(dp, -1, sizeof(dp));
    mp.clear();
    for(int i=0; i<=mxx; i++){
        for(int j=0; j<=mxy; j++) v[i][j] = 0;
    }
}
int f(int x, int y){
    if(x == 0 || y == 0) return 0;
    if(dp[x][y] != -1) return dp[x][y];
    int val1 = v[x][y] + f(x-1, y);
    int val2 = v[x][y] + f(x, y-1);
    return dp[x][y] = max(val1, val2);
}
void Solve()
{
    int n;
    cin >> n;
    vector<int> x(n), y(n);
    for(int i=0; i<n; i++){
        cin >> x[i] >> y[i];
    }
    int mxx = *max_element(x.begin(), x.end());
    int mxy = *max_element(y.begin(), y.end());
    // vector<pair<int,int>> soman;
    reset(mxx+1, mxy+1);
    for(int i=0; i<n; i++){
        v[x[i]][y[i]]++;
    }
    f(mxx, mxy);
    int mx = -1e9;
    for(int i=0; i<=mxx; i++){
        for(int j=0; j<=mxy; j++){
            mx = max(mx, dp[i][j]);
        }
    }
    cout << mx << endl;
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