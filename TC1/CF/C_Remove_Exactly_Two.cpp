#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;

void Solve() {
    int n;
    cin >> n;
    vector<vector<int>> g(n + 1);
    vector<int> cnt(n + 1, 0);
    vector<pair<int, int>> edg;

    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
        cnt[u]++;
        cnt[v]++;
        edg.push_back({u, v});
    }

    int ans = 0;

    for (auto [u, v] : edg) {
        ans = max(ans, cnt[u] + cnt[v] - 2);
    }

    multiset<int> ms;
    for (int i = 1; i <= n; i++) {
        ms.insert(cnt[i]);
    }

    for (int u = 1; u <= n; u++) {
        ms.erase(ms.find(cnt[u]));
        for (int node : g[u]) {
            ms.erase(ms.find(cnt[node]));
        }

        if (!ms.empty()) {
            ans = max(ans, cnt[u] + *ms.rbegin() - 1);
        }

        ms.insert(cnt[u]);
        for (int node : g[u]) {
            ms.insert(cnt[node]);
        }
    }

    cout << ans << "\n";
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