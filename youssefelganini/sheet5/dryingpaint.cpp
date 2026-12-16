#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;


vector<int> globalReward;
vector<int> globalDryDays;
long long n;

long long memo[200000+10];
long long solve(long long i) {
    if (i >= n) return 0;
    if(~memo[i]){
        return memo[i];
    }
    
    return memo[i] =  max(solve(i+1), solve(i+globalDryDays[i]+1) + globalReward[i]);
}

long dryingPaint(vector<int> reward, vector<int> dryDays) {
    globalReward = reward;
    globalDryDays = dryDays;
    n = reward.size();
    memset(memo, -1,  sizeof(memo));
    return solve(0);
}
