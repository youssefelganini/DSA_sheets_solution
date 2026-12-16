#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;


vector<int> gwidth, gscore;
int gcapacity, n;
vector<vector<long long>> memo;
long solve(int i, int remcap){
    if(remcap < 0 ){
        return -1000000000;
    }
    if(remcap == 0 || i >= n){
        return 0;
    }
    
    if(~memo[i][remcap]) return memo[i][remcap];
    return memo[i][remcap] = max(solve(i+1, remcap), solve(i+2, remcap - gwidth[i])+gscore[i]);
    
}
    
    
    

long exhibitionWall(vector<int> width, vector<int> score, int capacity) {
    gwidth = width;
    gscore = score;
    gcapacity = capacity;
    n = score.size();
    memo.assign(n + 1, vector<long long>(capacity + 1, -1));
    return solve(0, capacity);
}