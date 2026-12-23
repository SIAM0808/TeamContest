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
    map<char, int> mp;
    for(auto i : s) mp[i]++;
    char c = s[0];
    int cnt = 1;
    set<char> st;
    for(int i=1; i<n; i++){
        if(s[i] == c) cnt++;
        else{
            if(cnt & 1) st.insert(c);
            c = s[i];
            cnt = 1;
        }
    }
    if (cnt & 1) st.insert(c);
    for(int i=0; i<26; i++){
        char x = char(i + 'a');
        if(st.find(x) == st.end()) cout << x;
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