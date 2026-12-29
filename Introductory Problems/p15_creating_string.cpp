#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);


int n;
int freq[26];
vector<string> ans;

// aabac

void build(string s){
    if((int)s.length() == n){
        ans.push_back(s);
        return;
    }

    for(int i = 0; i < 26; i++){
        if(freq[i] > 0){
            freq[i]--;
            build(s + char('a' + i));
            freq[i]++;
        }
    }
}

int main(){
    string s; 
    cin >> s; 

    n = (int)s.length();
    for(char c : s){
        freq[c - 'a']++;
    }

    build("");
    cout << ans.size() << endl;
    for(string a : ans){
        cout << a << endl;
    }
    return 0;
}


/*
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
    */