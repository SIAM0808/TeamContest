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
    int n;
    cin >> n;
    vector<int> p = {1, 2, 3};

    auto ask = [&](int l, int r, int s) -> int {
        cout << "? " << l << " " << r << " " << s << endl;
        int x;
        cin >> x;
        return x;
    };

    while (true) {
        int val = ask(p[0], p[1], p[2]);
        if (val == -1) return;
        if (val == 0) {
            cout << "! " << p[0] << " " << p[1] << " " << p[2] << endl;
            return;
        }
        p[rand() % 3] = val;
    }
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    srand(time(0)); 
    ll t = 1;
    cin >> t;
    while (t--)
        Solve();
    return 0;
}