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
    
    int m, n;
    cin >> m >> n;

    set<int> s;
    for(int i=0; i<(m+n); i++){
        int x; 
        cin >> x;
        s.insert(x);
    }

    for (const auto& x : s) {
        cout << x << (x != *s.rbegin() ? " " : "");
    }
    cout << nl;
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}