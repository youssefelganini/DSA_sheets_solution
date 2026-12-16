#include <iostream>
#include <vector>
#include <algorithm> 
#include <string.h> 
using namespace std;


vector<int> gservings, gevenRating,goddRating;
int gtarget, n;
vector<long long> memo;
long long NINF = -1e18;
long long solve(int currentserving){
    if(currentserving > gtarget) return NINF;
    if(currentserving == gtarget) return 0;
    if(~memo[currentserving]) return memo[currentserving];
    long long ans = NINF;

    for(int i = 0; i < n; i++) {
        int newServing = currentserving + gservings[i];

        if(newServing > gtarget) continue;

        long long next = solve(newServing);

        if(next == NINF) continue;

        long long rating = (newServing % 2 == 0)  ? gevenRating[i]: goddRating[i];

        ans = max(ans, next + rating);
    }


    return memo[currentserving] = ans;
}


long long testKitchen(vector<int> servings, vector<int> evenRating, vector<int> oddRating, int target) {
    gservings = servings;
    gevenRating = evenRating;
    goddRating = oddRating;
    gtarget = target;
    n = servings.size();
    memo.assign(target+10, -1);
    long long ans  = solve(0);
    return ans == NINF ? -1: ans;
    
    
}
