#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;




long long memo[100000+10];
vector<int> gstart;
vector<int> gduration;
vector<int> gpay;
vector<int> sortedidx;
int n;

void sortOffers(vector<int>& start,
                vector<int>& duration,
                vector<int>& payment) {

    vector<int> idx(start.size());
    iota(idx.begin(), idx.end(), 0);

    sort(idx.begin(), idx.end(), [&](int a, int b) {
        return start[a] < start[b];
    });

    vector<int> s, d, p;

    for (int i : idx) {
        s.push_back(start[i]);
        d.push_back(duration[i]);
        p.push_back(payment[i]);
    }

    start = s;
    duration = d;
    payment = p;
}



long long solv(int i){
    if(i >= n){
        return 0;
    }
    if(~ (memo[i])) return memo[i];
    int next = lower_bound(gstart.begin(), gstart.end(), gstart[i] + gduration[i]) - gstart.begin();
    return memo[i] = max(solv(i+1), solv(next)+gpay[i]);
    
    
    
}



long deliveryWindows(vector<int> start, vector<int> duration, vector<int> payment) {

    sortOffers(start, duration, payment);
        gstart = start;
    gduration = duration;
    gpay = payment;
    n = start.size();
    memset((memo),-1,sizeof(memo));
    return solv(0);
}