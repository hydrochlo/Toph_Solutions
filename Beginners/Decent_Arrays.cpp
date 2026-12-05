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
    
    int n;
    cin >> n;
    
    bool not_sorted = false;
    int x, y;
    for(int i=0; i<n; i++){
        cin >> y; 
        if(x>y && i>0){
            not_sorted = true;
        }
        x = y;
    }

    if(not_sorted){
        cout << "No" << nl;
    } else {
        cout << "Yes" << nl;
    }
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}