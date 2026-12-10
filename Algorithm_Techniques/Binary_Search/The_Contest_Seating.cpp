#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vvi = vector<vi>;
using vs = vector<string>;
using vpii = vector<pair<int, int>>;
using vpll = vector<pair<ll, ll>>;
using vpli = vector<pair<ll, int>>;
using vpil = vector<pair<int, ll>>;
using vl = vector<ll>;

#define pb push_back
#define all(x) (x).begin(), (x).end()
#define allr(a) a.rbegin(), a.rend()
#define sz(x) (int)(x).size()
#define nl '\n'
#define yes cout << "YES" << nl
#define no cout << "NO" << nl

bool check(ll x, ll w, ll h, ll n) {
    ll cols = w / x;
    ll rows = h / x;
    if (cols == 0 || rows == 0) return false;
    return cols >= (n + rows - 1) / rows;
}

void solve() {
    ll w, h, n;
    cin >> w >> h >> n;

    ll lo = 1LL;
    ll hi = min(w, h);

    ll ans = 0;
    while(lo<=hi){
        ll mid = lo + (hi - lo)/2;

        if(check(mid, w, h, n)){
            ans = mid;
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }

    cout << ans << nl;
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}