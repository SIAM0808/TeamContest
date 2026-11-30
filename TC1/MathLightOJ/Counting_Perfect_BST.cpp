#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif
using ll = long long;

const long long MOD = 100000007; 
const long long MAXB = 10000000000LL;
const int MAXF = 300000;

vector<long long> powers;
long long fact[MAXF];

long long power(long long b, long long a) {
    long long res = 1;
    b %= MOD;
    while (a > 0) {
        if (a & 1) res = (res * b) % MOD;
        b = (b * b) % MOD;
        a >>= 1;
    }
    return res;
}

long long modInverse(long long n) {
    return power(n, MOD - 2);
}

void precompute() {
    for (long long x = 2; x * x <= MAXB; x++) {
        long long curr = x * x;
        while (curr <= MAXB) {
            powers.push_back(curr);
            if (curr > MAXB / x) break; 
            curr *= x;
        }
    }
    sort(powers.begin(), powers.end());
    powers.erase(unique(powers.begin(), powers.end()), powers.end());

    fact[0] = 1;
    for (int i = 1; i < MAXF; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
}

void solve() {
    long long a, b;
    cin >> a >> b;
    int n = upper_bound(powers.begin(), powers.end(), b) - lower_bound(powers.begin(), powers.end(), a);
    if (n == 0) {
        cout << 0 << endl;
        return;
    }
    long long num = fact[2 * n];
    long long den = (fact[n + 1] * fact[n]) % MOD;
    long long ans = (num * modInverse(den)) % MOD;

    cout << ans << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    precompute();
    cin >> t;
    for(int i=1; i<=t; i++){
        cout << "Case " << i << ": ";
        solve();
    }
    return 0;
}