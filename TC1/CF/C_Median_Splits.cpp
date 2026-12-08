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
    int n, k;
    cin >> n >> k;
    deque<int> v(n), pre(n+1, 0);
    for(int i=0; i<n; i++) cin >> v[i];
    for(int i=1; i<=n; i++){
        if(v[i-1] <= k) pre[i] = pre[i-1] + 1;
        else pre[i] = pre[i-1] - 1;
    }

    // 1 ar 2
    int l = -1, r = -1;
    for(int i=1; i<=n-1; i++){
        if(l != -1 && pre[i] - pre[l] >= 0){
            r = i;
            break;
        }
        if(pre[i] >= 0 && (l == -1 || pre[i] < pre[l])){
            l = i;
        }
    }
    if(l != -1 && r != -1){
        cout << "YES" << endl;
        return;
    }

    // 1 ar 3
    l = -1, r = -1;
    for(int i=1; i<=n; i++){
        if(pre[i] >= 0){
            l = i;
            break;
        }
    }
    if(l != -1){
        for(int i=n-1; i>l; i--){
            if(pre[n] - pre[i] >= 0){
                r = i;
                break;
            }
        }
    }
    if(l != -1 && r != -1){
        cout << "YES" << endl;
        return;
    }

    // 2 ar 3
    pre.assign(n+1, 0);
    reverse(v.begin(), v.end());
    for(int i=1; i<=n; i++){
        if(v[i-1] <= k) pre[i] = pre[i-1] + 1;
        else pre[i] = pre[i-1] - 1;
    }
    l = -1, r = -1;
    for(int i=1; i<=n-1; i++){
        if(l != -1 && pre[i] - pre[l] >= 0){
            r = i;
            break;
        }
        if(pre[i] >= 0 && (l == -1 || pre[i] < pre[l])){
            l = i;
        }
    }
    if(l != -1 && r != -1){
        cout << "YES" << endl;
        return;
    }

    cout << "NO" << endl;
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