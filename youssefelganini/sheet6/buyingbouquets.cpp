#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;

long minimumBouquetCost(int buyers, vector<int> prices) {
    sort(prices.begin(), prices.end());
    reverse(prices.begin(),prices.end());
    int counter = 0;
    long numberofturns = 1;
    long tot = 0;
    for(auto x: prices){
        counter++;
        tot = x * numberofturns + tot;
        if(counter % buyers == 0) {
            counter = 0;                
            numberofturns++;
            }
    }
    return tot;
}