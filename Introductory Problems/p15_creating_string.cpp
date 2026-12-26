#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);

int main() {
    fast_io;
    string s; 
    cin >> s; 

    sort(s.begin(), s.end());

    vector<string> ans;

    do{
        ans.push_back(s);
    }while(next_permutation(s.begin(), s.end()));

    cout << ans.size() << endl;
    for(string s : ans){
        cout << s << endl;
    }
    
    return 0;
}