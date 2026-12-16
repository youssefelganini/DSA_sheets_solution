#include <iostream>
#include <vector>
#include <algorithm> 
#include <string.h> 
using namespace std;

string ga, gb, greport;
const long long INF = 1e18;
long long memo[810][810][2];
int n, m;
long long solve(int i, int j ,int choose){
    
    if(i == n && j == m) return 0;
    

    
    if(~memo[i][j][choose]){
        return memo[i][j][choose];
    }
    long long ch1 = INF, ch2 = INF, ch3 = INF, ch4 = INF;
    if(choose == 0){
        if(i < n && ga[i] == greport[i+j]){
            ch1 = solve(i+1, j, 0);
        }
         if(j < m && gb[j] == greport[i+j]){
            ch2 = solve(i, j+1, 1)+1;
        }
    
    }
    long long ans1 = min(ch1, ch2);
    
    if(choose == 1){
        if(i < n && ga[i] == greport[i+j]){
            ch3 =  solve(i+1, j, 0)+1;
        }if(j < m &&  gb[j] == greport[j+i]){
            ch4=  solve(i, j+1, 1);
        }
    }
    long long ans2 = min(ch3, ch4);
    return memo[i][j][choose] = min(ans1, ans2);
}


int incidentReport(string a, string b, string report) {
    ga = a;
    gb = b;
    greport = report;
    memset(memo, -1, sizeof(memo));
    n = a.size();
    m = b.size();
    long long ans = min(solve(0, 0, 0), solve(0, 0, 1));
    
    return ans == INF ? -1:ans;
    
}