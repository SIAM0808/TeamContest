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
    vector<vector<int>> g(n+1);
    map<pair<int, int>, int> mp;
    for(int i=0; i<n-1; i++){
        int u, v;
        cin >> u >> v;
        mp[{u, v}] = 1;
        mp[{v, u}] = 1;
    }
    priority_queue<pair<int,int>> pq; 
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