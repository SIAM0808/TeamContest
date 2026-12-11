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
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for(int &i : a) cin >> i;
    for(int &i : b) cin >> i;
    int mx = *max_element(b.begin(), b.end());
    set<int> st(a.begin(), a.end());
    vector<int> mp(mx+2), cnt(mx+2);
    // for(int i : a) cnt[i]++;
    for(auto &i : st){
        for(int val = i; val <= mx; val += i) mp[val]++;
    }
    int ca = 0, cb = 0, cab = 0;
    for(int i : b){
        if(mp[i] == st.size()) ca++;
        else if(mp[i] == 0) cb++;
        else cab++;
    }
    if(cab&1^1){
        if(ca > cb) cout << "Alice";
        else cout << "Bob";
    }else{
        if(ca >= cb) cout << "Alice";
        else cout << "Bob";
    }
    cout << endl;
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