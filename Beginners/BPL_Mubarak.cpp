// 
//link: 
//author: https://codeforces.com/profile/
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
    int cnt_balls = 0;
    for(int i=0; i<len; i++){
        if(s[i]=='0' || s[i]=='1' || s[i]=='2' || s[i]=='3' || s[i]=='4' || s[i]=='5' || s[i]=='6' || s[i]=='O'){
            cnt_balls++;
        }
    }

    // cout << cnt_balls << nl;
    if(cnt_balls>5){
        // cout << "IM HERE\n";
        // cout << "CNT Balls = " << cnt_balls << nl;
        cout << cnt_balls/6 << ((cnt_balls/6)==1 ? " OVER": " OVERS");
        if(cnt_balls%6>0){
            cout << " ";
            cout << cnt_balls%6 << ((cnt_balls%6)==1 ? " BALL": " BALLS");
        }
    } else {
        cout << cnt_balls << (cnt_balls==1 ? " BALL": " BALLS");
    }
    cout << nl;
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
// 1234O56123