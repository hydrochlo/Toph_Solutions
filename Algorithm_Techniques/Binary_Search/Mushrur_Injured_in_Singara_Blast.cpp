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


void solve() {
    ll n;
    cin >> n;

    ll lo = 1;
    ll hi = 2e9;
    ll ans = lo;

    while(lo<=hi){
        ll mid = lo + (hi-lo)/2;
        // cout << "mid = " << mid << nl;

        ll res = (mid%2==0) ? (mid/2) * (mid+1) : mid * ((mid+1)/2) ;
        // cout << "res = " << res << nl;
        if(res>=n){
            ans = mid;
            hi = mid-1;
        } else {
            lo = mid+1;
        }
        if(res==n){
            break;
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