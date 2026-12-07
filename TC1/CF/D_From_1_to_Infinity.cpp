#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;



long long pow(long long a, long long b) {
    long long res = 1;
    while (b) {
        if (b & 1) res = res * a;
        a = a * a;
        b >>= 1;
    }
    return res;
}


vector<ll> num_of_dig = {0};
void pre(){
    ll i = 1;
    ll cnt = 0;
    while(1){
        if(cnt >= 1e15) break;
        ll val = 9 * (pow(10, i-1)) * i;
        cnt += val;
        num_of_dig.push_back(cnt);
        i++;
    }
}


vector<ll> digit;
const ll N = 18;
pair<ll, ll> dp[N][2];
ll sz;
void reset(ll val){
    digit.clear();
    for (int i = 0; i < N; i++) {
        dp[i][0] = dp[i][1] = {-1, -1};
    }
    while(val){
        digit.push_back(val%10);
        val /= 10;
    }
    sz = digit.size();
    reverse(digit.begin(), digit.end());
}



pair<ll, ll> f(ll pos, ll tgt){
    if(pos == sz) return {1, 0};
    if(dp[pos][tgt].first != -1) return dp[pos][tgt];
    ll tot_cnt = 0, sum = 0;
    ll lim = tgt ? digit[pos] : 9;
    for(ll d=0; d<=lim; d++){
        ll ntgt = tgt && d == lim;
        auto [x, y] = f(pos + 1, ntgt);
        tot_cnt += x;
        sum += x * d + y;
    }
    return dp[pos][tgt] = {tot_cnt, sum};
}
void Solve()
{
    ll k;
    cin >> k;
    auto it = lower_bound(num_of_dig.begin(), num_of_dig.end(), k);
    ll in = it - num_of_dig.begin();
    ll len = in;
    ll dig_thake = k - num_of_dig[len - 1];
    ll koto_tomo_number = dig_thake / len;
    ll num_n_1 = pow(10, len-1) + koto_tomo_number - 1;
    ll num_n = num_n_1 + 1;


    // dp calabo num of n - 1 er upor;
    // dp code:
    reset(num_n_1);
    ll ans = f(0, 1).second;
    // dp sesh



    ll sum = 0;
    vector<ll> last;
    ll x = num_n;
    while(x){
        last.push_back(x%10);
        x /= 10;
    }
    reverse(last.begin(), last.end());
    ll last_dig_nibo = dig_thake % len;
    for(ll i=0; i<last_dig_nibo; i++) sum += last[i];
    cout << ans + sum << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    pre();
    cin >> t;
    while (t--)
        Solve();
    return 0;
}