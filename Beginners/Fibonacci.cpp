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

ll F[51];

ll fib(int n){
    if(n<=1){
        F[n] = n;
        return n;
    } else {
        if(F[n-1]==-1){
            F[n-1] = fib(n-1);
        } 
        if(F[n-2]==-1){
            F[n-2] = fib(n-2);
        } 
        return F[n-1] + F[n-2];
    }
}

void solve() {
    
    int n;
    cin >> n;

    cout << fib(n) << nl;
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    for(int i=0; i<50; i++){
        F[i] = -1;
    }

    solve();

    return 0;
}