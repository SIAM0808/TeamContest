#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif
using ll = long long;

ll mod = 998244353;
struct node {
    ll p, q;
    /*
    p1/q1 < p2/q2
    */
    bool operator<(const node& other) const {
        return 1LL * p * other.q < 1LL * other.p * q;
    }
};
long long binexp(long long a, long long b, ll mod) {
    long long res = 1;
    a %= mod;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
void Solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    for(ll i=0; i<n; i++) cin >> a[i];
    for(ll i=0; i<n; i++) cin >> b[i];
    if(n == 1){
        cout << 0 << endl;
        return;
    }
    vector<node> lsta;
    for(ll i=0; i<n; i++){
        for(ll j=i+1; j<n; j++){
            lsta.push_back({a[i], a[j]});
        }
    }
    vector<node> lstb;
    for(ll i=0; i<n; i++){
        for(ll j=0; j<n; j++){
            if(i != j) lstb.push_back({b[i], b[j]});
        }
    }
    sort(lsta.begin(), lsta.end());
    sort(lstb.begin(), lstb.end());
    ll valid = 0;
    ll l = 0, szb = lstb.size();
    for(auto i : lsta){
        while(l < szb && lstb[l] < i) l++;
        valid = (valid + l) % mod;
    }
    ll upo = n*(n - 1);
    ll ans = (valid * binexp(upo, mod - 2, mod)) % mod;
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