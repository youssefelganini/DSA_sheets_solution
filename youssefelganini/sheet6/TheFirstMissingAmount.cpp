#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;

long firstMissingAmount(vector<int> coins) {
    sort(coins.begin(), coins.end());
   if (coins[0]!= 1 )return 1;
    long crr = coins[0];
    for(int i = 1; i <coins.size(); i++){
        if(crr + 1 >= coins[i]){
            crr += coins[i];
        }
    }
    return crr+1;
}
