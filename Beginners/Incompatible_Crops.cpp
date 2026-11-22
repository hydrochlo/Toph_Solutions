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
    
    int n, m;
    cin >> n >> m;
    
    // Main logic goes here
    vs a(n);
    for(int i=0; i<n; i++){
        cin >> a[i];
    }

    // for(int i=0; i<n ;i++){
    //     cout << a[i] << nl;
    // }

    int cnt = 0; 
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            
            if(a[i][j]=='.'){

                // cout << i << " " << j << " cnt =" << cnt << nl;
                if(i==0){
                    if((a[i+1][j]=='.'||a[i+1][j]=='X') && (j<m-1 ? (a[i][j+1]=='.'||a[i][j+1]=='X'): true) && (j>0 ? (a[i][j-1]=='.'||a[i][j-1]=='X'): true)) {
                        a[i][j]='X';
                        cnt++;
                        // cout << "inside if" << nl;
                    }
                } else if(i==(n-1)){
                    if((a[i-1][j]=='.'||a[i-1][j]=='X') && (j<m-1 ? (a[i][j+1]=='.'||a[i][j+1]=='X'): true) && (j>0 ? (a[i][j-1]=='.'||a[i][j-1]=='X'): true)) {
                        a[i][j]='X';
                        cnt++;
                        // cout << "inside elseif" << nl;
                    }
                } else{
                    if((a[i+1][j]=='.'||a[i+1][j]=='X') && (a[i-1][j]=='.'||a[i-1][j]=='X') && (j<m-1 ? (a[i][j+1]=='.'||a[i][j+1]=='X'): true) && (j>0 ? (a[i][j-1]=='.'||a[i][j-1]=='X'): true)) {
                        a[i][j]='X';
                        cnt++;
                        // cout << "inside else" << nl;
                    }
                }
            }
        }
    }

    // for(int i=0; i<n ;i++){
    //     cout << a[i] << nl;
    // }

    cout << cnt << nl;
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}