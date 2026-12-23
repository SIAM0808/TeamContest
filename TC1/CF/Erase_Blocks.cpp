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
    vector<ll> blk;
    ll cnt = 1;
    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) {
            cnt++;
        } else {
            blk.push_back(cnt);
            cnt = 1;
        }
    }
    blk.push_back(cnt); 

    vector<int> res(3);
    ll mara = 0;

    for (int i = 0; i < blk.size(); i++) {
        ll len = blk[i];
        mara += len * res[(i + 2) % 3];
        res[i % 3] += len;
    }

    ll tot = n * (n + 1) / 2;
    cout << tot - mara << '\n';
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