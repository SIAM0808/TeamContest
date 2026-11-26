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
        ll n, m;
        cin >> n >> m;
        vector<ll> dp(m), ndp(m);
        vector<ll> v(n);
        ll f = 0;
        for(ll i=0; i<n; i++){
            cin >> v[i];
            v[i] %= m;
            f |= v[i] == 0;
        }
        if(n >= m || f){
            cout << "YES" << endl;
            return;
        }
        for(ll i=0; i<n; i++){
            ndp = dp;
            for(ll r=0; r<m; r++){
                if(dp[r]){
                    ndp[(r + v[i]) % m] = 1;
                }
            }
            ndp[v[i]] = 1;
            dp = ndp;
            if(dp[0]){
                cout << "YES" << endl;
                return;
            }
        }
        cout << "NO" << endl;
    }

    int32_t main()
    {
        ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
        ll t = 1;
        // cin >> t;
        while (t--)
            Solve();
        return 0;
    }