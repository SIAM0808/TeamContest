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
    ll n, x;
    cin >> n >> x;
    vector<ll> v(n);
    for(ll i=0; i<n; i++) cin >> v[i];
    vector<char> ans(n, '-');
    for(ll i=1; i<n; i++){
        if(v[i] < v[i-1]){
            ll val1 = v[i] * x;
            ll val2 = v[i] + x;
            ll mn = min(val1, val2);
            ll mx = val1 + val2 - mn;
            if(v[i-1] <= mn){
                v[i] = mn;
                ans[i] = (mn == val1 ? '*' : '+');
            }
            else if(v[i-1] <= mx){
                v[i] = mx;
                ans[i] = (mx == val1 ? '*' : '+');
            }
            else{
                cout << -1 << endl;
                return;
            }
        }else ans[i] = '-';
    }
    for(char c : ans) cout << c;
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