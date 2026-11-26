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
    vector<int> v(n+1);
    for(int i=1; i<=n; i++) cin >> v[i];
    int m = min(n, 2000);
    map<int, pair<int, int>> mp;
    for(int i=1; i<=m; i++){
        for(int j=i+1; j<=m; j++){
            int s = v[i] + v[j];
            if(!mp.count(s)) mp[s] = {i, j};
            else{
                auto [x, y] = mp[s];
                if(x != i && x != j && y != i && y != j){
                    cout << "YES" << endl;
                    cout << x << " " << y << " " << i << " " << j << endl;
                    return;
                }
            }
        }
    }
    cout << "NO" << endl;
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