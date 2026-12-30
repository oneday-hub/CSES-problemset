#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);

ll ans = 0;

void place(int row, vector<string> &grid, vector<bool> colattacked, 
    vector<bool> diagattacked, vector<bool> diag2){
    if(row == 8){
        ans++;
        return;
    }

    for(int col = 0; col < 8; col++){
        if(grid[row][col] == '.' && !colattacked[col] && 
            !diagattacked[row + col] && !diag2[row - col + 7]){

            bool attacked = false;

            // if(colattacked[col]){
            //     attacked = true;
            // }

            // instead of this for loop : 
            // for(int r = 0; r < row; r++){
            //     if(grid[r][col] == 'Q'){
            //         attacked = true;
            //         break;
            //     }
            // }

            // for(int r = row-1, c = col-1; r >= 0 && c >= 0; r--, c--){
            //     if(grid[r][c] == 'Q'){
            //         attacked = true;
            //         break;
            //     }
            // }

            // for(int r = row - 1, c = col+1; r >= 0 && c < 8; r--, c++){
            //     if(grid[r][c] == 'Q'){
            //         attacked = true;
            //         break;
            //     }
            // }
            
            if(!attacked){
                grid[row][col] = 'Q';

                colattacked[col] = true;
                diagattacked[row + col] = true;
                diag2[row - col + 7] = true;

                place(row + 1, grid, colattacked, diagattacked, diag2);

                colattacked[col] = false;
                diagattacked[row + col] = false;
                diag2[row - col + 7] = false;

                grid[row][col] = '.';
            }
            
        }
    }
}

int main() {
    fast_io;

    vector<string> grid(8);
    for(string &s : grid){
        cin >> s;
    }

    place(0, grid, vector<bool>(8), vector<bool>(15), vector<bool>(15));
    cout << ans << endl;

    return 0;
}