#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;

long minimumMergeCost(vector<int> sizes) {
    priority_queue<long, vector<long>, greater<long>> pq;
    
    for(auto x:sizes){
        pq.push(x);
    }
    long tot = 0;
    while(pq.size() > 1){
        long x = pq.top();
        pq.pop();
        long y = pq.top();
        pq.pop();
        pq.push(x+y);
        tot += (x+y);
    }
    return tot  ;

}