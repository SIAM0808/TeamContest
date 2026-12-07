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
    priority_queue<pair<int, pair<int, char>>> pq;
    int n, k, x;
    cin >> n >> k >> x;
    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    n = v.size();
    if(v[0] >= 1) pq.push({v[0], {0, 'r'}});
    if(x - v[n - 1] >= 1){
        pq.push({x - v[n - 1], {x, 'l'}});
    }
    for(int i=1; i<n; i++){
        int diff = (v[i] - v[i-1] + 1);
        if(diff&1){
            int val = v[i-1] + diff/2;
            if(v[i] - val > 0) pq.push({v[i] - val, {val, 'r'}});
            if(val - v[i-1] - 1 > 0) pq.push({val - v[i-1] - 1, {val-1, 'l'}});
        }else{
            int val = v[i-1] + diff/2;
            if(val - v[i-1] - 1 > 0) pq.push({val - v[i-1] - 1, {val - 1, 'l'}});
            if(v[i] - val + 1 - 1 > 0) pq.push({v[i] - val, {val, 'r'}});
        }
    }
    while(k > 0 && !pq.empty()){
        auto [dis, y] = pq.top();
        pq.pop();
        auto [pos, ch] = y;
        if(dis == 0) break;
        // baki part
        cout << pos << " ";
        dis--;
        if(ch == 'l') pos--;
        else pos++;
        pq.push({dis, {pos, ch}});
        k--;
    }
    for(int i=0; i<n && k > 0; i++){
        cout << v[i] << " ";
        k--;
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