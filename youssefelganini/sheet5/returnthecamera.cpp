#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;

vector<int> globalPhone;
vector<int> globalEquipmente;
int globalRentalFee;
int globalk;
int globaln;

long long memo[20000+10];
long long solve(int i) {
    if (i >= globaln) return 0;
    if(~memo[i]){
        return memo[i];
    }
    long long best = solve(i + 1) + globalPhone[i];
    int mx = 0;
    for(int j = 1; j <= globalk && i + j <= globaln; ++j){
        mx = max(mx, globalEquipmente[i + j - 1]);
        best = min(best, mx + solve(i + j) + globalRentalFee);
    }
    
    return memo[i] = best;
    

}
long cameraCost(vector<int> phone, vector<int> equipment, int rentalFee, int k) {
    globalk = k;
    globalEquipmente = equipment;
    globalPhone = phone;
    globalRentalFee = rentalFee;
    globalk=k;
    globaln = phone.size();
    memset(memo,-1,sizeof(memo));
    
    return solve(0);
    
}
