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
    int n, d;
    cin >> n >> d;
    vector<int> v;
    int x = n;
    while(x){
        v.push_back(x%10);
        x /= 10;
    }
    int num = d;
    int sz = v.size();
    int ans = sz;
    sz--;
    while(sz > 0){
        sz--;
        num *= 10;
        num += d;
    }
    if(num < n) num *= 10, num += d, ans++;
    int rem = num % n;
    debug(rem);
    debug(sz);
    int cnt = 0;
    while(rem != 0){
        cnt++;
        rem = (rem * 10 + d) % n;
    }
    debug(cnt);
    cout << ans + cnt << endl;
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