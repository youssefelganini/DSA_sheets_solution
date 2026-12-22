#include <iostream>
#include <vector>
#include <algorithm> 


int maximumLabeled(vector<vector<long>> items) {
    vector<vector<long>> sol;
    for(auto x:items){
        long arrival = x[0];
        long end = arrival+ x[1];
        sol.push_back({end, arrival});
    }
    
    sort(sol.begin(), sol.end());
    long longestt = -1;
    int ans = 0;
    for(auto y: sol){
        long arrival = y[1];
        long end = y[0];
        long t = max(arrival, longestt+1);
        
        
        if(t <= end){
            longestt = t;
            ans++;
        }
    }
    return ans;
    
    
}