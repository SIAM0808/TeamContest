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
    ll n, s;
    cin >> n >> s;
    ll sum = (n*(n+1)) / 2;
    if(s < sum){
        cout << -1 << endl;
        return;
    }
    // ll st = s / n;
    // for(ll i=0; i<n-1; i++) cout << st << " ";
    ll st = n * (n - 1) / 2;
    ll baki = s - st;
    ll k = baki / n;
    ll lst = baki % n;
    vector<ll> ans;
    for (ll i = 0; i < n; i++) {
        ll val = k + i;
        ans.push_back(val);
        debug(val);
    }
    int j = ans.size() - 1;
    while(lst--){
        ans[j]++;
        j--;
    }
    for(int i : ans) cout << i << " ";
    cout << endl;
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