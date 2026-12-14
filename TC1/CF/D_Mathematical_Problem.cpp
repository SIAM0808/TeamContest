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

    if (n == 1) {
        cout << 1 << endl;
        return;
    }

    int k = (n - 3) / 2;

    for (int i = 0; i <= k; i++) {
        int baki = n - 3 - 2 * i;
        
        cout << "1" << string(i, '0') << "6" << string(i, '0') << "9" << string(baki, '0') << endl;
        
        cout << "9" << string(i, '0') << "6" << string(i, '0') << "1" << string(baki, '0') << endl;
    }

    cout << "196" << string(n - 3, '0') << endl;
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