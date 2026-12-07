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
    
    string s;
    cin >> s;

    int len = s.length();

    vi cnt(10);
    for(int i=0; i<len; i++){
        cnt[s[i]-'0']++;
    }

    int mx_el = *max_element(cnt.begin(), cnt.end());
    for(int i=0; i<10; i++){
        if(cnt[i]==mx_el){
            cout << i << nl;
            return;
        }
    }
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