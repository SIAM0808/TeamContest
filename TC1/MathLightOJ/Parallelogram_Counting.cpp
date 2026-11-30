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
    vector<pair<int, int>> v;
    vector<int> x(n), y(n);
    for(int i=0; i<n; i++){
        cin >> x[i] >> y[i];
    }
    for(int i=0; i<n-1; i++){
        for(int j=i+1; j<n; j++){
            v.push_back({x[i] + x[j], y[i] + y[j]});
        }
    }
    int ans = 0;
    sort(v.begin(), v.end());
    while(v.size()){
        auto p = v.back();
        int cnt = 0;
        while(v.size() && v.back() == p) v.pop_back(), cnt++;
        ans += (cnt * (cnt -1)) / 2;
    }
    cout << ans << endl;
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