#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vvi = vector<vi>;
using vs = vector<string>;
using vpii = vector<pair<int, int>>;
using vpll = vector<pair<ll, ll>>;
using vpli = vector<pair<ll, int>>;
using vl = vector<ll>;

#define pb push_back
#define all(x) (x).begin(), (x).end()
#define allr(a) a.rbegin(), a.rend()
#define sz(x) (int)(x).size()
#define nl '\n'
#define yes cout << "YES" << nl
#define no cout << "NO" << nl


int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, q;
    cin >> n >> q;

    vpli arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i].first;
        arr[i].second = i + 1;
    }

    sort(arr.begin(), arr.end());

    while(q--){
        int l, r;
        ll x;
        cin >> l >> r >> x;

        auto it = lower_bound(arr.begin(), arr.end(), make_pair(x, l));
        if(it!=arr.end() && it->first==x && it->second<=r){
            cout << "YES" << nl;
        }else {
            cout << "NO" << nl;
        }
    }

    return 0;
}