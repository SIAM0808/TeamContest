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
    char prev = s[0];
    ll cnt = 1;
    ll l = 0, r = 0;
    ll ans = 0;
    for(ll i=1; i<n; i++){
        ll f = s[i] == 'L' || s[i] == 'R';
        ll age = s[i-1] == 'L' || s[i-1] == 'R';
        if(f == age){
            if(s[i] != prev){
                ans += cnt;
            }
            cnt++;
        }else{
            cnt = 1;
        }
        prev = s[i];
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