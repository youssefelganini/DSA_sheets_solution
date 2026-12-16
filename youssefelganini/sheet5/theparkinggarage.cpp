#include <iostream>
#include <vector>
#include <algorithm>
#include <string.h> 
using namespace std;

int w, h, q;
int memo[770][770];
vector<vector<int>> ggrid;
vector<int> grampFromRow;
vector<int> grampFromCol;
vector<int> grampToCol;
vector<vector<vector<int>>> ramps;
int solve(int i , int j){
    if(i >= h || j >= w) return 0;
    if(i == h-1 && j == w-1) return 1;

    
    if(~memo[i][j]) return memo[i][j];
    
    int ch1 = 0, ch2 = 0 , ch3 = 0;
    
    if(i+1 < h && ggrid[i+1][j] != 1){
        ch1 = solve(i+1, j);
    }


    if(j+1 < w && ggrid[i][j+1] != 1){
        ch2 = solve(i, j+1);
    }

    if(i+1 < h){
        for(auto c : ramps[i][j]){
            ch3 = (ch3 + solve(i+1, c)) % 1000000007;
            
        }
    }


    return memo[i][j] =( ch1 + ch2 +ch3) % 1000000007 ;
}   




int parkingGarage(vector<vector<int>> grid, 
vector<int> rampFromRow, vector<int> rampFromCol, vector<int> rampToCol) {
    h = grid.size();
    w = grid[0].size();
    q = rampFromCol.size();
    ggrid = grid;
    grampFromRow = rampFromRow;
    grampFromCol =rampFromCol;
    grampToCol= rampToCol;
    ramps.assign(h, vector<vector<int>>(w));
    memset(memo, -1, sizeof(memo));
    for (int k = 0; k < q; k++) {
        if (rampFromRow[k] == -1) continue;

        ramps[rampFromRow[k]][rampFromCol[k]] .push_back(rampToCol[k]);
    }
    return solve(0,0);
}

