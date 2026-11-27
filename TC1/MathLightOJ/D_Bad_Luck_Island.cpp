#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
vector<vector<vector<double>>> dp;
int r, s, p;
int target;
double f(int r, int s, int p) {
    if (r > 0 && s == 0 && p == 0) return (target == 0 ? 1.0 : 0.0);
    if (s > 0 && r == 0 && p == 0) return (target == 1 ? 1.0 : 0.0);
    if (p > 0 && r == 0 && s == 0) return (target == 2 ? 1.0 : 0.0);

    if (dp[r][s][p] > -0.5) return dp[r][s][p];

    double t = r * s + s * p + p * r;
    double prob = 0.0;

    if (r > 0 && s > 0) prob += f(r, s - 1, p) * ((r * s) / t);
    if (s > 0 && p > 0) prob += f(r, s, p - 1) * ((s * p) / t);
    if (p > 0 && r > 0) prob += f(r - 1, s, p) * ((r * p) / t);

    return dp[r][s][p] = prob;
}
void Solve()
{
    cin >> r >> s >> p;
    target = 0;
    dp.assign(r + 1, vector<vector<double>>(s + 1, vector<double>(p + 1, -1.0)));
    double pr = f(r, s, p);

    target = 1;
    dp.assign(r + 1, vector<vector<double>>(s + 1, vector<double>(p + 1, -1.0)));
    double ps = f(r, s, p);

    target = 2;
    dp.assign(r + 1, vector<vector<double>>(s + 1, vector<double>(p + 1, -1.0)));
    double pp = f(r, s, p);
    cout << fixed << setprecision(12) << pr << " " << ps << " " << pp << endl;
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