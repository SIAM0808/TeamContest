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
    auto ask = [&](int u, int v, int d) ->int{
        cout << "? " << u << " " << v << " " << d << endl;
        int res;
        cin >> res;
        return res;
    };
    int n;
    cin >> n;
    if(n == 2){
        cout << "! 1 2 1" << endl;
        return;
    }
    int u = 1, d = 0;
    for(int i=2; i<=n; i++){
        if(ask(1, i, d+1) == 1){
            u = i;
            d++;
            while(d + 1 < n && ask(1, i, d+1) == 1) d++;
        }
    }
    int v = 1;
    for(int i=2; i<=n; i++){
        if(i != u){
            if(ask(u, i, d+1)){
                d++;
                v = i;
                while(d+1 < n && ask(u, i, d+1)) d++;
            }
        }
    }
    cout << "! " << u << " " << v << " " << d << endl;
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