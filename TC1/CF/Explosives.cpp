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
    deque<int> a(n), b(m);
    for(int i=0; i<n; i++) cin >> a[i];
    for(int i=0; i<m; i++) cin >> b[i];
    sort(a.begin(), a.end());
    sort(b.rbegin(), b.rend());
    if(a.back() <= b.front()){
        cout << 1 << endl;
        return;
    }else{
        int sum = 0;
        int cnt = 0, in = 0;
        map<int, int> mp;
        // for(int i : b) sum = max(sum, (int)(upper_bound(a.begin(), a.end(), i) - a.begin()) - i);
        while(b.size()){
            int i = b.front();
            b.pop_front();
            cnt++;
            sum += i;
            auto it = upper_bound(a.begin(), a.end(), i);
            in = max(in, (int)(it - a.begin()) - i);
            if(sum + in >= n){
                cout << cnt << endl;
                return;
            }
        }
    }
    cout << -1 << endl;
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