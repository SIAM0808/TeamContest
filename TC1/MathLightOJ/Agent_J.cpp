#include <bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

using ll = long long;
double area(double r, double thet){
    return 0.5 * r * r * thet;
}
double angle(double x, double y, double z){
    double den = x*x + y*y - z*z;
    double num = 2*x*y;
    return acos(den/num);
}
void Solve()
{
    double r1, r2, r3;
    cin >> r1 >> r2 >> r3;
    double a = r1 + r2;
    double b = r2 + r3, c = r3 + r1;
    double s = (a + b + c) / 2;
    double Area = sqrt(s*(s - a) * (s - b) * (s - c));
    double thetA = angle(b, c, a);
    double thetB = angle(a, c, b);
    double thetC = angle(a, b, c);
    Area -= area(r3, thetA);
    Area -= area(r1, thetB);
    Area -= area(r2, thetC);
    cout << fixed << setprecision(6) << Area << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ll t = 1;
    cin >> t;
    for (ll i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        Solve();
    }
    return 0;
}