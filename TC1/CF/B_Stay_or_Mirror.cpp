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
    vector<int> v(n);
    for(int i=0; i<n; i++) cin >> v[i];
    vector<int> res(n);
    for(int i=0; i<n; i++){
        int val = v[i];
        int mir_val = 2*n - v[i];
        int l = i-1;
        int mn = 0;
        while(l >= 0){
            if(v[l] > val) mn++;
            l--;
        }
        l = i + 1;
        int cnt = 0;
        while(l < n){
            if(v[l] > val) cnt++;
            l++;
        } 
        if(mn > cnt) res[i] = mir_val;
    }
    for(int i=0; i<n; i++){
        if(res[i] == 0){
            res[i] = v[i];
        }
    }
    int ans = 0;
    for(int i=0; i<n; i++){
        int val = res[i];
        int l = i - 1;
        while(l >= 0){
            if(res[l] > val) ans++;
            l--;
        }
    }
    cout << ans << endl;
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