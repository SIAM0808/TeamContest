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
    string s;
    cin >> s;
    map<char, ll> mp;
    for(ll i=0; i<n; i++){
        if(mp[s[i]] == 0) mp[s[i]] = i+1;
    }
    // if(s[0] == 'o' && s[n-1] == 'l' && mp['w']){
    //     cout << n << endl;
    //     return;
    // }
    ll lst = -1;
    for(ll i=n-1; i>=0; i--){
        if(s[i] == 'l'){
            lst = i+1;
            break;
        }
    }
    // ll mid = -1;
    // for(ll i=mp['o'] + 1; i<lst; i++){
    //     if(s[i] == 'w'){
    //         mid = i+1;
    //         break;
    //     }
    // }
    ll ans = 0;
    ll cntO = (s[0] == 'o');


    for(ll mid=1; mid<n-1; mid++){
        ll lagbe = (s[mid] != 'w');
        lagbe += (mid + 1 >= lst);
        // debug(lagbe);
        if(lagbe <= k){
            ll extr = k - lagbe;
            debug(extr);
            ll tem = min(mid, cntO + extr);
            if(tem){
                // cerr << tem << " " << ans << endl;
                ans = max(ans, tem + 2);
            }
        }
        if(s[mid] == 'o') cntO++;
    }
    cout << ans << endl;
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