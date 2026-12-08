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
    int n, m, k;
    cin >> n >> m >> k;
    vector<pair<int, char>> pq;
    pq.push_back({n, '0'});
    pq.push_back({m, '1'});
    sort(pq.begin(), pq.end());
    vector<char> ans;
    pair<int, char> prev = {0, 0};
    int st = 1;
    if((n < k && m < k) || (abs(n - m) > k)){
        cout << -1 << endl;
        return;
    }
    while(1){
        auto [val, ch] = pq[st];
        int mn = min(val, k);
        debug(mn);
        val -= mn;
        if((val == 0 && pq[1 - st].first > k) || (prev.second == ch && prev.first + mn > k))
        {
            cout << -1 << endl;
            return;
        }
        pq[st].first -= mn;
        int tem = mn;
        while(mn--){
            ans.push_back(ch);
        }
        if(pq[0].first == 0 && pq[1].first == 0) break;
        if(tem){
            prev.first = tem;
            prev.second = ch;
        }
        st = 1 ^ st;
    }
    for(auto i : ans) cout << i;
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