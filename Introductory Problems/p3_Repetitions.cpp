#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);

int main() {
    fast_io;
    string s; 
    cin >> s; 
    int ans = 0;
    int cnt = 0;
    for(int i = 1; i < s.size(); i++){
        
        if(s[i] == s[i-1]){
            cnt++;
        }
        ans = max(ans, cnt);
        if(s[i] != s[i-1]){
            cnt = 0;
        }
    }
    cout << ans + 1<< endl;
    
    return 0;
}