#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;






long maximumWorkshopScore(vector<vector<int>> jobs) {

    sort(jobs.begin(), jobs.end());

    long long pf = 0;
    long long points = 0;

    for (auto x : jobs) {
        long long d = x[1];
        long long f = pf + x[0];

        points += (d - f);
        pf += x[0];
    }

    return points;
}