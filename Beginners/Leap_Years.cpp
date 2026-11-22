#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vvi = vector<vi>;
using vs = vector<string>;
using vvs = vector<vs>;
using vl = vector<ll>;
using vpii = vector<pair<int,int>>;
using vpll = vector<pair<ll,ll>>;

#define pb push_back
#define all(x) (x).begin(), (x).end()
#define allr(a) a.rbegin(), a.rend()
#define nl '\n'


void solve() {
    
    int n;
    cin >> n;
    
    if(n%4==0 && n%400!=0){
        cout << "YES" << nl;
    } else {
        cout << "NO" << nl;
    }
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}