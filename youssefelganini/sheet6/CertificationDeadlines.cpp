#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;
int maximumCertifications(vector<vector<int>> courses) {
    sort(courses.begin(), courses.end(),
        [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });

    priority_queue<int> pq;
    long long totalDays = 0;

    for (auto &course : courses) {
        totalDays += course[0];
        pq.push(course[0]);

        if (totalDays > course[1]) {
            totalDays -= pq.top();
            pq.pop();
        }
    }

    return pq.size();
}
