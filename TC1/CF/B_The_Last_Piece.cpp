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
    // cin >> n;
    string s;
    cin >> s;
    n = s.size();
    if(s[n-1] == 'L'){
        cout << -1 << endl;
        return;
    }
    ll ans = 1;
    reverse(s.begin(), s.end());
    for(auto i : s){
        if(i == 'L') ans++;
        else{
            ans <<= 1;
            ans++;
        }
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