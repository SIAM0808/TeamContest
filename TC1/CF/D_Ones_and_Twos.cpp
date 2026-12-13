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
    int n, q;
    cin >> n >> q;
    vector<int> a(n + 1);
    set<int> on;
    int sum = 0;

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        sum += a[i];
        if (a[i] == 1) on.insert(i);
    }

    while (q--) {
        int op;
        cin >> op;
        if (op == 1) {
            int s;
            cin >> s;
            if (s > sum) {
                cout << "NO\n";
            } else if (s % 2 == sum % 2) {
                cout << "YES\n";
            } else if (on.empty()) {
                cout << "NO\n";
            } else {
                int l = *on.begin();
                int r = *on.rbegin();
                int max_opp = max(sum - 2 * l + 1, sum - 2 * (n - r) - 1);
                cout << (s <= max_opp ? "YES\n" : "NO\n");
            }
        } else {
            int i, v;
            cin >> i >> v;
            if (a[i] != v) {
                sum += v - a[i];
                if (v == 1) on.insert(i);
                else on.erase(i);
                a[i] = v;
            }
        }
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