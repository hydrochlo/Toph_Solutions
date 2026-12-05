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
    string s;

    cin >> n;    
    getline(cin >> ws, s);

    int len = s.length();
    // cout << len << nl;

    for(int i=0; i<len; i++){
        int x = s[i] - 97;
        if(isalpha(s[i])){
            if(x<n){
                cout << (char)(97+26+x-n);
            } else {
                cout << (char)(97+x-n);
            }
        } else {
            cout << s[i];
        }

    }
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}
/*
abcdefghijklmnopqurstuvwxyz
*/