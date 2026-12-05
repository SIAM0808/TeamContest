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
    int n, k;
    cin >> n >> k;
    if(n <= 2){
        if(k >= 2) cout << "NO" << endl;
        else cout << "YES" << endl;
    }else if(n == 3){
        if(k >= 3) cout << "NO" << endl;
        else cout << "YES" << endl;
    }else{
        if(n%3 == 0){
            int three = n/3;
            int mx = three * 2;
            int pair = three / 2;
            int kombe = pair / 5;
            kombe *= 3; 
            int rem = pair % 5;
            if(rem == 2) kombe += 1;
            else if(rem == 3){
                if(three % 2 == 1) kombe += 1;
                else kombe += 2;
            }else if(rem == 4) kombe += 2;
            int thakbe = (three - pair) + 2*pair - kombe;
            int mn = thakbe;
            if(k <= mx && k >= mn) cout << "YES" << endl;
            else cout << "NO" << endl;
        }else if(n%3 == 1){
            int three = n/3;
            int mx = three * 2 + 1;
            int pair = three / 2;
            int kombe = pair / 5;
            kombe *= 3; 
            int rem = pair % 5;
            if(rem == 1) kombe += 1;
            else if(rem == 2){
                if(three % 2 == 1) kombe += 1;
                else kombe += 2;
            }else if(rem == 3) kombe += 2;
            else if(rem == 4) kombe += 3;
            int thakbe = (three - pair) + 2*pair + 1 - kombe;
            int mn  = thakbe;
            if(k >= mn && k <= mx){
                cout << "YES" << endl;
            }else cout << "NO" << endl;
        }else{
            int three = n/3;
            int mx = three * 2 + 1;
            int pair = three / 2;
            int kombe = pair / 5;
            kombe *= 3; 
            int rem = pair % 5;
            if(rem == 1){
                if(three % 2 == 0) kombe += 1;
            }else if(rem == 2) kombe += 1;
            else if(rem == 3 || rem == 4) kombe += 2;
            int thakbe = (three - pair) + 2*pair + 1 - kombe;
            int mn = thakbe;
            if(k <= mx && k >= mn) cout << "YES" << endl;
            else cout << "NO" << endl;
        }
    }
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