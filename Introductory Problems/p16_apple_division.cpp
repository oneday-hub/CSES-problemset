#include <bits/stdc++.h>
using namespace std;
#define ll long long 
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);

ll n; 
vector<ll> p;
ll ans = LLONG_MAX;


void solve(int i, ll x, ll y){
    if(i == n){
        ans = min(ans, abs(x - y));
        return;
    }

    solve(i+1, x + p[i], y);
    solve(i+1, x, y + p[i]);
}

int main() {
    fast_io;
    cin >> n; 
    p.resize(n);
    for(int i = 0; i < n; i++){
        cin >> p[i];
    }

    solve(0, 0, 0);

    cout << ans << endl;

    return 0;
}