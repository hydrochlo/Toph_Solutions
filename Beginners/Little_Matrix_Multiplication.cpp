#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vvi = vector<vi>;
using vs = vector<string>;
using vpii = vector<pair<int, int>>;
using vpll = vector<pair<ll, ll>>;
using vl = vector<ll>;

#define pb push_back
#define all(x) (x).begin(), (x).end()
#define allr(a) a.rbegin(), a.rend()
#define sz(x) (int)(x).size()
#define nl '\n'
#define yes cout << "YES" << nl
#define no cout << "NO" << nl


void solve() {
    int a11, a12, a21, a22, b11, b12, b21, b22;
    cin >> a11 >> a12 >> a21 >> a22 >> b11 >> b12 >> b21 >> b22;

    int c11, c12, c21, c22;
    c11 = a11 * b11 + a12 * b21;
    c12 = a11 * b12 + a12 * b22;
    c21 = a21 * b11 + a22 * b21;
    c22 = a21 * b12 + a22 * b22;

    cout << c11 << " " << c12 << nl;
    cout << c21 << " " << c22;
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    //int t;
    //cin >> t;
    //while (t--) {
    //    solve();
    //}
    
    solve();

    return 0;
}