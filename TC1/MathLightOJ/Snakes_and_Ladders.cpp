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
        vector<int> g(101);
        iota(g.begin(), g.end(), 0);
        for(int i=0; i<n; i++){
            int u, v;
            cin >> u >> v;
            g[u] = v;
        }
        vector<double> e(101, 0.0);
        for(int k=1; k<=100000; k++){
            e[100] = 0.0;
            for(int i=99; i>= 1; i--){
                if(g[i] != i) e[i] = e[g[i]];
                else{
                    double sum = 0;
                    for(int d=1; d<=6; d++){
                        if(d + i <= 100) sum += e[g[i + d]];
                        else sum += e[i];
                    }
                    e[i] = 1 + (sum / 6.0);
                }
            }
        }
        cout << fixed << setprecision(6) << e[1] << endl;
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