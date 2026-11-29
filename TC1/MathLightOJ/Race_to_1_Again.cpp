#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
const int mx = 1e5 + 10;
double dp[mx];
double sum_dp[mx];
int div_cnt[mx];
void pre(){
    dp[1] = 0.0;
    div_cnt[1] = 1;
    for (int j = 2; j < mx; j++) {
        div_cnt[j]++; 
    }
    for(int i=2; i<mx; i++){
        div_cnt[i]++;
        dp[i] = (div_cnt[i] + sum_dp[i]) / (div_cnt[i] - 1);
        for(int j=i+i; j<mx; j += i){
            sum_dp[j] += dp[i];
            div_cnt[j]++;
        }
    }
}
void Solve()
{
    int n;
    cin >> n;
    cout << fixed << setprecision(6) << dp[n] << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    pre();
    cin >> t;
    for(int i=1; i<=t; i++){
        cout << "Case " << i << ": ";
        Solve();
    }
    return 0;
}