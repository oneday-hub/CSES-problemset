#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);

int ans = 0;
void place(int row, vector<string> &grid){
    if(row == 8){
        ans++;
        return;
    }

    for(int col = 0; col < 8; col++){
        if(grid[row][col] == '.'){

            // you can add here more for the queen
            // case 1 : check the rows
            bool attack = false;
            for(int i = 0; i < row; i++){
                if(grid[i][col] == 'Q'){
                    attack = true;
                    break;
                }
            }

            // case 2 : first diagonal 
            for(int r = row - 1, c = col - 1; r >= 0 && c >= 0; r--, c--){
                if(grid[r][c] == 'Q'){
                    attack = true;
                    break;
                }
            }

            // case 3 : second diagonal
            for(int r = row - 1, c = col + 1; r >= 0 && c < 8; r--, c++){
                if(grid[r][c] == 'Q'){
                    attack = true;
                    break;
                }
            }

            if(!attack){
                grid[row][col] = 'Q';
                place(row + 1, grid);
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

    place(0, grid);
    cout << ans << endl;
    return 0;
} 