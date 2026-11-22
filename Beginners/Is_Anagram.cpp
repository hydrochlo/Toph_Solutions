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
    
    string a, b;
    cin >> a >> b;

    int sz = a.length();
    map<char, int> m1, m2;

    for(int i=0; i<sz; i++){
        m1[a[i]]++;
        m2[b[i]]++;
    }

    if(a.length()!=b.length()){
        cout << "NO" << nl;
    } else {
        for(int i=0; i<sz; i++){
            if(m1[a[i]]!=m2[a[i]]){
                cout << "NO" << nl;
                return;
            }
        }
        cout << "YES" << nl; 
    }
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}