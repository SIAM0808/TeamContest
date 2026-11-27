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
    int par = 0;
    int pos1 = -1, pos2 = -1;
    for(int i=0; i<n; i++){
        if(s[i] == '0' && pos1 == -1) pos1 = i;
        else if(s[i] == '0'){
            pos2 = i;
            break;
        }
    }
    if(pos1 != -1)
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