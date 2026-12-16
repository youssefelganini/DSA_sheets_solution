#include <iostream>
#include <vector>
#include <algorithm>
#include <string.h> 
using namespace std;
#define LLONG_MAX 1e9
int n, m;
vector<int> gdeadlineA, gpenaltyA, gdeadlineB, gpenaltyB;
long memo[1000+10][1000+10];

long solve(int i, int j){
    if(i >= n && j >= m) return 0;
    
    if(~memo[i][j]) return memo[i][j];
    
    long ch1 = LLONG_MAX / 4;
    long ch2 = LLONG_MAX / 4;
    
    if(i < n){
        if(gdeadlineA[i] < i+j+1){
            ch1 = solve(i+1, j) + gpenaltyA[i];
        }
        else{
            ch1 = solve(i+1, j);
        }
    }
    if(j < m){
        if(gdeadlineB[j] < j+i+1){
            ch2 = solve(i, j+1)+gpenaltyB[j];
        }
        else{
            ch2 = solve(i, j+1);
        }
    }
    
    return memo[i][j] = min(ch2, ch1);

}



long ticketQueues(vector<int> deadlineA, vector<int> penaltyA, vector<int> deadlineB, vector<int> penaltyB) {
    gdeadlineA = deadlineA;
    gdeadlineB = deadlineB;
    gpenaltyA = penaltyA;
    gpenaltyB = penaltyB;
    n = deadlineA.size();
    m = deadlineB.size();
    memset(memo,-1 ,sizeof(memo));
    return solve(0, 0);
}
