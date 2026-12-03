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
    ll n, x, s;
    cin >> n >> x >> s;
    string st;
    cin >> st;

    ll fakaTB = x;
    ll fakaSit = 0;
    ll upgradable_A = 0;
    ll res = 0;

    for(int i = 0; i < n; i++){
        if(st[i] == 'I'){
            if(fakaTB > 0){
                fakaTB--;
                fakaSit += (s - 1);
                res++;
            }
        }
        else if(st[i] == 'E'){
            if(fakaSit > 0){
                fakaSit--;
                res++;
            }
            else if(upgradable_A > 0 && fakaTB > 0){
                upgradable_A--;
                fakaTB--;
                fakaSit += s;
                fakaSit--;
                res++;
            }
        }
        else{ // st[i] == 'A'
            if(fakaSit > 0){
                fakaSit--;
                upgradable_A++;
                res++;
            }
            else if(fakaTB > 0){
                fakaTB--;
                fakaSit += (s - 1);
                res++;
            }
        }
    }

    cout << res << "\n";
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