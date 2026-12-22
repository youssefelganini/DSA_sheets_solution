#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;

int minimumInspectionPoints(vector<vector<int>> segments) {
    sort(segments.begin(), segments.end());
    int tot = 1;

        int refs1 = segments[0][1];
    for(int i = 1;  i<segments.size(); i++){
        if(refs1 >= segments[i][0]){
            refs1 = min(refs1, segments[i][1]);
            continue;
        }
        else{
            tot++;
            refs1 = segments[i][1];
        }
    }
    return  tot;
}