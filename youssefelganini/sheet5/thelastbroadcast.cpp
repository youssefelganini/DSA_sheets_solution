#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;

// solved by ai cause i want to sleep

vector<vector<int>> gmoves;
vector<int> memo;
int n;

int solve(int i) {
    if (i == n) return 0;

    if (memo[i] != -1)
        return memo[i];

    for (int j = 0; j < 3; j++) {
        int k = gmoves[i][j];

        if (k == 0) continue;

        if (i + k > n) continue;

        if (solve(i + k) == 0) {
            return memo[i] = 1;
        }
    }

    return memo[i] = 0;
}

vector<int> lastBroadcast(vector<vector<int>> moves) {
    gmoves = moves;
    n = moves.size();

    memo.assign(n + 1, -1);

    vector<int> ans(n);

    for (int i = 0; i < n; i++) {
        ans[i] = solve(i);
    }

    return ans;
}
