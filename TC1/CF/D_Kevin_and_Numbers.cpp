#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
multiset<int> a, b;
int op;
bool dfs(int val){
    if(a.size() == 0) return 0;
    if(val == 0) return 0;
    if(val < *a.begin()) return 0;

    int on = val / 2;
    int to = (val + 1) / 2;

    auto it = a.find(val);
    if(it != a.end()){
        a.erase(it);
        return 1;
    }

    if(op == 0) return false;
    op--;
    
    return dfs(on) && dfs(to);
}
void Solve()
{
    a.clear();
    b.clear();
    int n, m;
    cin >> n >> m;
    map<int, int> aa, bb;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        a.insert(x);
        aa[x] = 1;
    }
    for(int i=0; i<m; i++){
        int x;
        cin >> x;
        if(aa[x]){
            a.erase(a.find(x));
            aa[x] = 0;
            continue;
        }
        b.insert(x);
    }
    if(n < m){
        cout << "No" << endl;
        return;
    }
    op = n - m;
    vector<int> res(b.begin(), b.end());
    int i = 0;
    for(i; i<b.size() && a.size(); i++){
        dfs(res[i]);
    }
    if(a.size() || i != b.size()) cout << "No" << endl;
    else cout << "Yes" << endl;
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