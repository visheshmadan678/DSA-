class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0)return 0;
        vector<long long>dp(amount+1,1e9);
        for(auto &it:coins){
            if(it <= amount)dp[it] = 1; // it means i need only one single coin to make this amount
        }

        for(int i = 1; i <= amount; i++){
            for(auto &j: coins){
                if(i - j >= 0)dp[i] = min(dp[i],1 + dp[i - j]); // if that amount if previously made in the past
            }
        }
        
        return dp[amount] == 1e9 ? -1 : dp[amount];
    }
};