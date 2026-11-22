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
    
    string s, res[1000];
    cin >> s;

    int sz = s.length();
    int k = 0;
    int cnt = 0;
    for(int i=sz-1; i>=0; i--){
        if(cnt == 3){
            res[k++] = ',';
            cnt = 0;
        }
        cnt++;
        char x = s[i];
        res[k++] = x;
    }
    res[k] = '\0';
    for(int i=k-1; i>=0; i--){
        cout << res[i];
    }
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}