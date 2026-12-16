#include <iostream>
#include <vector>
#include <algorithm> 
#include <string.h> 
using namespace std;


string glabelA, glabelB;
 
vector<int> gtimeA, gtimeB;

int memo[10000][10000];
int n, m;
int solve(int i, int j){
    if(i >= n || j >= m){
        return 0;
    }
    if(~memo[i][j]) return memo[i][j];
    
    int ch1 = 0, ch2 = 0, ch3 = 0;
    

    ch1 = solve(i, j+1);
    ch2  = solve(i+1, j);
    int ans = max(ch1, ch2);
    
    if(glabelA[i]==glabelB[j]){
        ch3 = solve(i+1, j+1) + (12-abs(gtimeA[i] - gtimeB[j]));
    }
    
    return memo[i][j] = max(ans, ch3);
}


int matchingLogs(string labelA, vector<int> timeA, string labelB, vector<int> timeB) {
    glabelA = labelA;
    glabelB = labelB;
    gtimeA = timeA;
    gtimeB = timeB;
    n = labelA.size();
    m = labelB.size();
    memset(memo,-1, sizeof(memo));
    return solve(0, 0) == -1 ? 0 : memo[0][0];

}