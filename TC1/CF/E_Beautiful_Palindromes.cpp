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
    vector<int> v(n);
    for(int i=0; i<n; i++) cin >> v[i];
    set<int> st;
    for(int i : v) st.insert(i);
    vector<int> cnt(n+1);
    for(int i = 0; i<n; i++) cnt[v[i]]++;
    set<int> nai;
    for(int i=1; i<=n; i++) if(!cnt[i]) nai.insert(i);
    debug(nai.size());
    if(st.size() == n){
        int i = 0;
        while(k--){
            cout << v[i] << " ";
            i++;
            i %= n;
        }
    }else{
        if(nai.size() == 1){
            int sc = 0, f = *nai.begin();
            for(int i=1; i<=n; i++){
                if(v.back() != i && cnt[i]){
                    sc = i;
                    break;
                }
            }
            int thrd = v.back();
            while(k){
                cout << f << " ";
                k--;
                if(k){
                    cout << sc << " ";
                    k--;
                    if(k){
                        cout << thrd << " ";
                        k--;
                    }
                }
            }
        }else if(nai.size() == 2){
            int f = *nai.begin();
            int sc = *next(nai.begin());
            int thrd = v.back();
            while(k){
                cout << f << " ";
                k--;
                if(k){
                    cout << sc << " ";
                    k--;
                    if(k){
                        cout << thrd << " ";
                        k--;
                    }
                }
            }
        }else{
            int f = *nai.begin();
            int sc = *next(nai.begin());
            int thrd = *next(next(nai.begin()));
            while(k){
                cout << f << " ";
                k--;
                if(k){
                    cout << sc << " ";
                    k--;
                    if(k){
                        cout << thrd << " ";
                        k--;
                    }
                }
            }
        }
    }
    cout << endl;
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