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
    ll n;
    cin >> n;
    string s;
    cin >> s;
    ll cnt = 0;
    map<ll,ll> mp;
    mp[0] = 1;
    for(ll i=0; i<n; i++){
        if(s[i] == '1') cnt = (cnt + 1) % 3;
        else cnt = (cnt + 2) % 3;
        mp[cnt]++;
    }
    ll len = 1, bad = 0;
    for(ll i=1; i<n; i++){
        if(s[i] != s[i-1]){
            len++;
        }else len = 1;
        bad += (len - 1) / 2;
    }
    for(auto [x, y] : mp){
        bad += (y*(y-1)) / 2;
    }
    ll total = (n*(n+1)) / 2;
    cout << total - bad << endl;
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