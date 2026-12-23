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
    ll a, b, d;
    cin >> a >> b >> d;
    ll dis = abs(a - b);

    if (d < dis) {
        cout << 0 << endl;
    } else if (d == dis) {
        cout << dis + 1 << endl;
    } else if ((d - dis) & 1 ^ 1) {
        cout << 2 << endl;
    } else {
        cout << 0 << endl;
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