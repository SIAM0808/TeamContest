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
    int m, n;
    cin >> m >> n;
    double val = 0;
    for(int i=1; i<=m; i++){
        double p = (double) (i - 1) / m;
        val += 1.0 - pow(p, n);
    }
    cout << fixed << setprecision(12) << val << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    // cin >> t;
    while (t--)
        Solve();
    return 0;
}