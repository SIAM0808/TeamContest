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
    vector<ll> v(n);
    for(ll i=0; i<n; i++) cin >> v[i];
    // map<ll, vector<ll>> mp;
    vector<vector<ll>> mp(n+1);
    for(ll i=0; i<n; i++){
        if(v[i] > n) continue;
        mp[v[i]].push_back(i);
    }
    ll ans = 0;
    for(ll i=0; i<n; i++){
        ll val = v[i];
        if(val > n - 1) continue;
        ll j = 1;
        while(j <= val && val * j <= n - 1){
            if(mp[j].empty()){
                j++;
                continue;
            }
            ll mul = j * val;
            
            ll idx1 = i + mul;
            if(idx1 < n && v[idx1] == j){
                ans++;
            }
            
            if(j < val){
                ll idx2 = i - mul;
                if(idx2 >= 0 && v[idx2] == j){
                    ans++;
                }
            }
            j++;
        }
    }
    cout << ans << "\n";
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