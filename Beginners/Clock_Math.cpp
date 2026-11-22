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
    
    double m, n;
    cin >> m >> n;

    if(m==0){
        cout << fixed << setprecision(7) << n*6 << nl;
        return;
    } else if(n==0){
        if(((12-m)*5)*6>180){
            cout << fixed << setprecision(7) << 360 - (((12-m)*5))*6 << nl;
            return;
        } else {
            cout << fixed << setprecision(7) << ((12-m)*5)*6 << nl;
            return;
        }
    }

    double angle = ((12-m)*5 - n/12) + n;
    angle *= 6;

    if(angle>180){
        angle = 360-angle;
    }
    cout << fixed << setprecision(7) << angle << nl;
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}