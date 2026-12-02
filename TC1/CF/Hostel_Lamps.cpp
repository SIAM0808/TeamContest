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
    vector<int> v(n+1);
    for(int i=1; i<=n; i++){
        int j = 1;
        while(j * i <= n){
            int mul = j * i;
            v[mul] = 1 - v[mul];
            j++;
        }
        if(v[i] && i + 1 <= n) v[i+1] = 1 - v[i+1];
    }
    int cnt = 0;
    for(int i=1; i<=n; i++) cnt += v[i];
    cout << cnt << endl;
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