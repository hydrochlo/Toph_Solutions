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
#define szs(x) (int)(x).length()
#define nl '\n'
#define yes cout << "YES" << nl
#define no cout << "NO" << nl


void solve() {
    
    string s;
    cin >> s;

    int len = szs(s);

    for(int i=0; i<len; i++){
        char y = s[i];
        if(i==0 && (y>='a' && y<='z')){
            cout << (char)(y-32);
        } else if(y=='s'){
            cout << "$";
        } else if(y=='i'){
            cout << "!";
        } else if(y=='o'){
            cout << "()";
        } else {
            cout << s[i];
        }
    }
    cout << "." << endl;
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}