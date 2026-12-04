#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;

const ll INF = 4e18;
string st;
int len;
vector<int> d;
ll pw10[20];
ll dp[20][3];
bool vis[20][3];

ll f(int pos, int state) {
    if (pos == len) return 0;
    if (vis[pos][state]) return dp[pos][state];

    ll res = INF;
    int cur = st[pos] - '0';
    ll p = pw10[len - 1 - pos];

    for (int dig : d) {
        if (pos == 0 && dig == 0 && len > 1) continue;

        int nst = state;
        ll add = 0;

        if (state == 0) {
            if (dig == cur) {
                nst = 0;
                add = 0;
            } else if (dig < cur) {
                nst = 1;
                add = (ll)(cur - dig) * p;
            } else {
                nst = 2;
                add = (ll)(dig - cur) * p;
            }
        } else if (state == 1) {
            add = (ll)(cur - dig) * p;
        } else {
            add = (ll)(dig - cur) * p;
        }

        ll sub = f(pos + 1, nst);
        if (sub != INF) {
            res = min(res, add + sub);
        }
    }

    vis[pos][state] = true;
    return dp[pos][state] = res;
}

void solve() {
    ll a;
    int n;
    cin >> a >> n;
    d.resize(n);
    for (int i = 0; i < n; i++) cin >> d[i];

    if (n == 1 && d[0] == 0) {
        cout << a << "\n";
        return;
    }

    st = to_string(a);
    len = st.length();
    ll ans = INF;

    int max_d = d.back();
    int min_d = d[0];
    int min_non_zero = (d[0] == 0) ? d[1] : d[0];

    if (len > 1) {
        ll val = 0;
        for (int i = 0; i < len - 1; i++) val = val * 10 + max_d;
        ans = min(ans, abs(a - val));
    }

    if (len + 1 <= 18) {
        ll val = min_non_zero;
        for (int i = 1; i < len + 1; i++) val = val * 10 + min_d;
        ans = min(ans, abs(a - val));
    }

    for (int i = 0; i <= len; i++) {
        vis[i][0] = vis[i][1] = vis[i][2] = false;
    }
    ans = min(ans, f(0, 0));

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    pw10[0] = 1;
    for (int i = 1; i <= 18; i++) pw10[i] = pw10[i - 1] * 10;

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}