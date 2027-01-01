#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);

int main() {
    fast_io;
    
    int n; 
    cin >> n; 

    vector<vector<int>> dist(n, vector<int>(n, -1));
    int dx[] = {-2, -2, -1, 1, 2, 2, 1, -1};
    int dy[] = {-1,  1,  2, 2, 1, -1, -2, -2};

    vector<pair<int, int>> v;

    v.push_back({0, 0});
    dist[0][0] = 0;

    int head = 0;
    while(head < (int)v.size()){
        int x = v[head].first;
        int y = v[head].second;
        head++;

        for(int i = 0; i < 8; i++){
            int nx = x + dx[i];
            int ny = y + dy[i];

            if(nx >= 0 && nx < n && ny >= 0 && ny < n){
                if(dist[nx][ny] == -1){
                    dist[nx][ny] = dist[x][y] + 1;
                    v.push_back({nx, ny});
                }
            }
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << dist[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

/*
0 3 2 3 2 3 4 5 
3 4 1 2 3 4 3 4 
2 1 4 3 2 3 4 5 
3 2 3 2 3 4 3 4 
2 3 2 3 4 3 4 5 
3 4 3 4 3 4 5 4 
4 3 4 3 4 5 4 5 
5 4 5 4 5 4 5 6 
*/