#include <iostream>
#include <vector>
#include <algorithm> 
#include <string.h> 
using namespace std;


vector<int> gshortTime,  gshortScore,gfullTime, gfullScore;
int gtarget;
long long memo[670][1300];
int n;
const long long NINF = -1e18;
long long solve(int i , int remait){
    if(i >= n && remait >0) return NINF;
    if(remait < 0) return NINF;
    if(remait == 0) return 0;
    if(~memo[i][remait]) return memo[i][remait];
    
    long long ch1 = solve(i+1, remait);
    long long ch2 = solve(i+1, remait-gshortTime[i]);
    if(ch2 != NINF) ch2 += +gshortScore[i];

    long long ch3 = solve(i+1, remait - gfullTime[i]) ;
    if(ch3 != NINF) ch3 += gfullScore[i];
    long long ans = max(ch2, ch3);
    return memo[i][remait] = max(ch1, ans);
}

long audioGuides(vector<int> shortTime, vector<int> shortScore, vector<int> fullTime, vector<int> fullScore, int target) {
    gshortTime = shortTime;
    gshortScore = shortScore;
    gfullTime = fullTime;
    gfullScore = fullScore;
    gtarget = target;
    n = fullTime.size();
    memset(memo, -1, sizeof(memo));
    long long ans = solve(0, target);
    return ans == NINF? -1: ans;
}
