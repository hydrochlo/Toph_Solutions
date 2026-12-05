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
    int N;
    int CPU, MEM;
    cin >> N >> CPU >> MEM;

    vi diff(N), cpu(N), mem(N);
    int diff_cnt = 0, cpu_cnt = 0, mem_cnt = 0;

    for(int i=0; i<N; i++){
        cin >> diff[i] >> cpu[i] >> mem[i];
    }

    for(int i=0; i<N; i++){
        if (cpu[i] > CPU) {
            cout << "CLE" << nl;
            return;
        }
        if (mem[i] > MEM) {
            cout << "MLE" << nl;
            return;
        }
        if (diff[i] != 0) {
            cout << "WA" << nl;
            return;
        }
    }
    cout << "AC" << nl;
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();

    return 0;
}