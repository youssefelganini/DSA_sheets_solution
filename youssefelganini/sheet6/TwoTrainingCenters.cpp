#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;
int minimumTrainingCost(vector<vector<int>> costs) {
    int tot = 0;
    vector<pair<int, int>> diff(costs.size());
    for(int i = 0; i < costs.size(); i++){
        diff[i].first = costs[i][0] - costs[i][1];
        diff[i].second = i;
        }

    sort(diff.begin(), diff.end());

    for(int i = 0; i <costs.size(); i++){
        if(i < costs.size() / 2){
            tot += costs[diff[i].second][0];

        }
        else{
            tot += costs[diff[i].second][1];

        }
    }
    return tot;
    
    
    

}
