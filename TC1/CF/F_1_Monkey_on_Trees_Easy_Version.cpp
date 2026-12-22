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
    vector<ll> v(n), h(n);
    for(ll i=0; i<n; i++) cin >> v[i] >> h[i];
    ll st = v[0] + h[0];
    vector<ll> res(n);
    for(ll i=0; i<n; i++){
        res[i] = v[i] + h[i];
    }
    if(res.back() <= res[0]){
        cout << 0 << endl;
        return;
    }   
    ll tem = 0;
    for(ll i=1; i<n; i++){
        if(res[i] - 1 == st) st++;
    }
    if(st < res.back()){
        cout << -1 << endl;
    }else{
        cout << res.back() - res[0] << endl;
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