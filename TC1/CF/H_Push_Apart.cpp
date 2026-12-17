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
    ll n, k;
    cin >> n >> k;
    vector<ll> v(n);
    for(ll i=0; i<n; i++) cin >> v[i];
    auto a = v;
    sort(v.begin(), v.end());
    set<ll> st(v.begin(), v.end());
    if(st.size() == 1){
        cout << 0 << endl;
        return;
    }
    if(n == 2){
        cout << v.back() - v[0] + k << endl;
        return;
    }else{
        ll cnt = 0;
        ll f = -1;
        for(ll i =1; i<n-1; i++){
            if(v[i] > v[0] && v[i] < v.back()){
                f = i;
                break;
            }
        }
        if(f == -1) f = 1;
        if(v[f] > v[0]) cnt++;
        if(v[f] < v.back()) cnt++;
        cout << v.back() - v[0] + cnt * k << endl;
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