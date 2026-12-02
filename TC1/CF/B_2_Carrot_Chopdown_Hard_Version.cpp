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

    ll sum = 0;
    vector<ll> cnt(k + 2, 0);
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        sum += x;
        cnt[x]++;
    }

    for (ll i = k, s = 0; i >= 1; i--) {
        s += cnt[i];
        cnt[i] = s;
    }

    for(ll cut = 1; cut <= k; cut++){
        ll ans = 0;
        if(cut >= 20 or k < (1 << cut)){
            ans = sum;
        }else{
            ll part = 1 << cut;
            for (ll len = 1; len <= k / part; len++) {
                ll cur = 0;
                for (ll nissi = 1; nissi < part; nissi++) {
                    cur += cnt[nissi * len];
                }
                cur += cnt[len * part] - cnt[len * part + 1];
                ans = max(ans, cur);
            }
        }
        cout << ans << " ";
    }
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