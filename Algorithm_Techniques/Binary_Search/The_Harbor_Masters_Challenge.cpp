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
using vpil = vector<pair<int,ll>>;
using vpli = vector<pair<ll,int>>;

#define pb push_back
#define all(x) (x).begin(), (x).end()
#define allr(a) a.rbegin(), a.rend()
#define sz(x) (int)(x).size()
#define nl '\n'

bool check(vl &arr,ll m,int d){

    int ship = 1;
    ll cargo = 0;

    for(ll carg: arr){
        if((cargo + carg) <= m){
            cargo += carg;
        } else{
            ship++;
            cargo = carg;
        }
    }

    return ship<=d;
}

void solve() {
    int n, d;
    cin >> n >> d;

    vl arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    ll lo = *max_element(arr.begin(), arr.end());
    ll high = accumulate(arr.begin(), arr.end(), 0LL);
    
    ll ans = 0;
    while (lo<=high){
        ll mid = lo + (high-lo)/2;

        if(check(arr, mid, d)){
            ans = mid;
            high = mid - 1;
        } else{
            lo = mid + 1;
        }
    }
    cout << ans << nl;
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}