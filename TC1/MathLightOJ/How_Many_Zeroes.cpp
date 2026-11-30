#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
ll dp[20][2][2][20];
vector<ll> num;
ll sz;
ll f(ll pos, ll tgt, ll st, ll z){
    if(pos == sz) return st ? z : 0;
    if(dp[pos][tgt][st][z] != -1) return dp[pos][tgt][st][z];
    ll res = 0;
    ll lim = tgt ? num[pos] : 9;
    for(ll d=0; d<=lim; d++){
        ll ntgt = tgt && d == lim;
        ll nxtst = st || d > 0;
        ll nz = z + (st && d == 0);
        res += f(pos + 1, ntgt, nxtst, nz);
    }
    return dp[pos][tgt][st][z] = res;
}
void reset(ll n){
    num.clear();
    while(n){
        num.push_back(n%10);
        n /= 10;
    }
    reverse(num.begin(), num.end());
    sz = num.size();
    memset(dp, -1, sizeof(dp));
}
ll cnt(ll a){
    if(a < 0) return 0;
    if(a == 0) return 1;
    reset(a);
    return f(0, 1, 0, 0) + 1;
}
void Solve()
{
    ll a, b;
    cin >> a >> b;
    cout << cnt(b) - cnt(a-1) << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    cin >> t;
    for(ll i=1; i<=t; i++){
        cout << "Case " << i << ": ";
        Solve();
    }
    return 0;
}