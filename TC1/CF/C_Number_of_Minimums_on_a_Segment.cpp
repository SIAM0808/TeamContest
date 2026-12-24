#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
const ll inf = 1e18;
struct state {
    ll cnt, mn;
    state() {}
    state (ll n) : mn(n), cnt(1) {}
    state(ll n, ll x) : mn(n), cnt(x) {}
};
state make_identity() {
    return state{inf, 0};
}
state combine(const state &a, const state &b){
    state c;
    if(a.mn < b.mn) c = a;
    else if(a.mn > b.mn) c = b;
    else c = state(a.mn, a.cnt + b.cnt);
    return c;
}
struct SegmentTree {
    vector<state> sgt;
    vector<state> a;
    ll n;
    void init(ll N) {
        this->n = N;
        a.assign(N + 1, make_identity());
        sgt.assign(N * 4 + 4, make_identity());
    }
    void build (ll node, ll l, ll r) {
        if (l == r) {
            sgt[node] = a[l];
            return;
        }
        ll mid = l + (r - l) / 2;
        build(node * 2, l, mid);
        build(node * 2 + 1, mid + 1, r);
        sgt[node] = combine(sgt[2 * node], sgt[2 * node + 1]);
    }
    void update(ll node, ll l, ll r, ll idx, state &value) {
        if (l == r) {
            sgt[node] = value;
            return;
        }
        ll mid = l + (r - l) / 2;
        if(idx <= mid) {
            update(node * 2, l, mid, idx, value);
        } else {
            update(node * 2 + 1, mid + 1, r, idx, value);
        }
        sgt[node] = combine(sgt[2 * node], sgt[2 * node + 1]);
    }
    state query(ll node, ll l, ll r, ll ql, ll qr) {
        if (l > qr or r < ql) {
            return make_identity();
        }
        if (l >= ql and r <= qr) {
            return sgt[node];
        }
        ll mid = l + (r - l) / 2;
        state left = query(node * 2, l, mid, ql, qr);
        state right = query(node * 2 + 1, mid + 1, r, ql, qr);
        return combine(left, right);
    }
    void build(vector<ll> &arr) {
        for (ll i = 0; i < arr.size(); i++) {
            this->a[i + 1] = state(arr[i]);
        }
        build(1, 1, n);
    }
    void update(ll idx, state val) { update(1, 1, n, idx, val); }
    state query(ll l, ll r) { return query(1, 1, n, l, r); }
};
void Solve()
{
    ll n, m;
    cin >> n >> m;
    vector<ll> v(n);
    for(ll i=0; i<n; i++) cin >> v[i];
    SegmentTree sgt;
    sgt.init(n);
    sgt.build(v);
    while(m--){
        ll x;
        cin >> x;
        if(x == 1){
            ll i, val;
            cin >> i >> val;
            i++;
            sgt.update(i, state(val));
        }else{
            ll l, r;
            cin >> l >> r;
            l++;
            state ans = sgt.query(l, r);
            cout << ans.mn  << " " << ans.cnt << endl;
        }
    }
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