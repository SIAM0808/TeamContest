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
    string s;
    cin >> s;
    deque<char> v(s.begin(), s.end());
    while(v.size() && v.front() == '0') v.pop_front();
    while(v.size() && v.back() == '1') v.pop_back();
    auto tem = v;
    string a = "Alice" , b = "Bob";
    if(v.size() == 0) cout << b << endl;
    else if(is_sorted(v.begin(), v.end())){
        cout << b << endl;
    }else{
        // debug(v.size());
        int cnta = 0, cntb = 0;
        vector<int> blk;
        for(int i=0; i<v.size(); i++){
            if(v[i] == '1'){
                blk.push_back(cnta);
                cnta = 0;
                cntb++;
            }else{
                blk.push_back(cntb);
                cntb = 0;
                cnta++;
            }
        }
        if(cnta&1) blk.push_back(cnta);
        if(cntb&1) blk.push_back(cntb);
        int f = 0;
        for(int i : blk) f |= i&1;
        if(!f){
            cout << b << endl;
        }else cout << a << endl;
    }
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