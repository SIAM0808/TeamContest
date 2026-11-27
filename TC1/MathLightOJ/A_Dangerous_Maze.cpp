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
    int sum = 0, neg = 0;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        sum += abs(x);
        neg += x < 0;
    }
    int den = sum, num = n - neg;
    int gd = __gcd(den, num);
    den /= gd, num /= gd;
    if(num == 0){
        cout << "inf" << endl;
        return;
    }
    cout << den << "/" << num << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    cin >> t;
    for(int i=1; i<=t; i++){
        cout << "Case " << i << ": ";
        Solve();
    }
    return 0;
}