#include <iostream>
#include <vector>
#include <algorithm> 
#include <string.h> 
using namespace std;


const long long INF = 1e18;
vector<int> gsingleCost, gpairCost;
int gframes, n , m;
long long memo[1209][1209];
long long solve(int i, int remf){
    if(remf == 0 && i == n) return 0;
    if(remf == 0 && i < n) return INF;
    if(i >= n) return INF;
    if(~memo[i][remf]) return memo[i][remf];
    
    long long ch1 = INF, ch2 = INF ;
   if(i + 1 < n){
        ch1 = solve(i+2, remf-1)+gpairCost[i];
   }
    ch2 = solve(i+1,  remf-1)+gsingleCost[i];

    return memo[i][remf] = min(ch1, ch2);
    


}


long filmBooth(vector<int> singleCost, vector<int> pairCost, int frames) {
    n = singleCost.size();
    gsingleCost = singleCost;
    gpairCost = pairCost;
    gframes = frames;
    memset(memo,-1, sizeof(memo));

    long long ans = solve(0, frames);
    return ans >= INF ? -1 : ans;
}