#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
const long long mod = 998244353;

long long binexp(long long a, long long b) {
    long long res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

vector<long long> fact;

void init_fact(int n) {
    fact.assign(n + 1, 1);
    for (int i = 1; i <= n; i++)
        fact[i] = fact[i - 1] * i % mod;
}

long long nCr(int n, int r) {
    if(r <= 0) return 1;
    if (r > n) return 0;
    long long num = fact[n];
    long long den = fact[r] * fact[n - r] % mod;
    return num * binexp(den, mod - 2) % mod;
}
void Solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    if(n == 1){
        cout << 1 << endl;
        return;
    }
    int blk0 = 0, blk1 = 0, len = 0;
    for(int i=1; i<n; i++){
        if(s[i] != s[i-1]){
            if(s[i-1] == '0') blk0++;
            else blk1++;
        }
    }
    if(s[n-1] == '0') blk0++;
    else blk1++;
    int on = count(s.begin(), s.end(), '1');
    int z = count(s.begin(), s.end(), '0');
    int ans = (nCr(on - 1, blk1 - 1) * nCr(z - 1, blk0 - 1)) % mod;
    cout << ans << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    init_fact(1000000);
    cin >> t;
    while (t--)
        Solve();
    return 0;
}