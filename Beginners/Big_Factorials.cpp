#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vvi = vector<vi>;
using vs = vector<string>;
using vvs = vector<vs>;
using vl = vector<ll>;
using vpii = vector<pair<int,int>>;
using vpll = vector<pair<ll,ll>>;

#define pb push_back
#define all(x) (x).begin(), (x).end()
#define allr(a) a.rbegin(), a.rend()
#define nl '\n'


void solve() {
    ll a, b, c = 1, d;
    cin >> a;

    for (ll b = 1; b <= a; b++) {
        c = (c * b) % 10000;
    }

    if (a < 9) { // if(c!=0)
        cout << c << nl;
    } else {
        cout << setw(4) << setfill('0') << c << nl;
    }
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}