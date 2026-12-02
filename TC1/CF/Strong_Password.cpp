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
    if(n <= 2){
        cout << 0 << endl;
        return;
    }
    if(n == 3){
        if(s[n-1] == s[n-2] && s[n-1] == s[n-3]){
            cout << 1 << endl;
        }else cout << 0 << endl;
        return;
    }
    int ans = 0;
    for(int i=2; i+1<n; i++){
        if(s[i-1] == s[i] && s[i] == s[i-2]){
            for(int j=0; j<=25; j++){
                if('a' + j != s[i] && 'a' + j != s[i+1]){
                    s[i] = 'a' + j;
                    ans++;
                    break;
                }
            }
        }
    }
    if(s[n-1] == s[n-2] && s[n-1] == s[n-3]){
        ans++;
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