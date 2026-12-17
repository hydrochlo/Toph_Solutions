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
    
    int n;
    cin >> n;
    
    // Main logic goes here
    map<ll, int> m;
    for(int i=0; i<n; i++){
        ll x;
        cin >> x;
        m[x]++;
    }

    int res = 0;

    for(auto it: m){
        if(it.second==1){
            res++;
        }
    }

    cout << res << nl;
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
       solve();
    }

    return 0;
}