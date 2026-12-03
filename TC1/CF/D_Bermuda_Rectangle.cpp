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
    ll s, q;
    cin >> s >> q;
    vector<ll> div;
    for(ll i=1; i*i <= s; i++){
        if(s%i == 0){
            div.push_back(i);
            if(i*i != s) div.push_back(s/i);
        }
    }
    sort(div.begin(), div.end());
    ll n = div.size();
    vector<ll> pre(n+1, 0);
    ll prev = 0;
    for(ll i=0; i<n; i++){
        ll wd = div[i] - prev;
        ll hei = s / div[i];
        pre[i+1] = pre[i] + wd * hei; 
        prev = div[i];
    }
    while(q--){
        ll x, y;
        cin >> x >> y;
        ll tar = (s + y - 1) / y;
        auto it = lower_bound(div.begin(), div.end(), tar) - div.begin();
        ll cap = it == 0 ? 0 : div[it - 1];
        if(x <= cap){
            cout << x*y << endl;
            continue;
        }
        ll ans = cap * y;
        ll r = lower_bound(div.begin(), div.end(), x) - div.begin();
        ans += pre[r] - pre[it];
        ll prev_d = r == 0 ? 0 : div[r-1];
        ans += (x - prev_d) *  (s / div[r]);
        cout << ans << endl; 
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