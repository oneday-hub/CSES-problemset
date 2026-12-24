#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);


ll solve(int n, int from, int to, vector<pair<int, int>> &moves){
   
    if(n == 1){
        moves.push_back({from, to});
        return 1;
    }
    int other = 6 - from - to;

    int count = solve(n-1, from, other, moves);
    moves.push_back({from, to});
   
    count+=1;

    count += solve(n-1, other, to, moves);

    return count;

}
int main() {
    fast_io;
    int n; 
    cin >> n; 
    
    vector<pair<int, int>> moves;
    int ans = solve(n, 1, 3, moves);
    cout << ans << endl;
    for(auto p : moves){
        cout << p.first << " " << p.second << endl;
    }
    
    return 0;
}