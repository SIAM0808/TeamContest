#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
double calc(double l, double w, double x) {
    return (w-2*x)*(l-2*x)*x;
}

void Solve()
{
    double w, l;
    cin >> w >> l;
    double h = ((w+l) - sqrt(w*w + l*l - w*l)) / 6;
    cout << fixed << setprecision(6) << calc(w, l, h) << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    cin >> t;
    for (ll i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        Solve();
    }
    return 0;
}