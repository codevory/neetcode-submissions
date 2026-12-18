class Solution {
    int dfs(vector<int>& coins, vector<int>&cache, int amount){
        if(amount == 0) return 0;
        if (amount < 0) return 1e9;
        if(cache[amount] != -1) return cache[amount];

        int minCoins = 1e9;
        for(int coin: coins){
           minCoins = min(1 + dfs(coins,cache,amount - coin),minCoins);  
        }

        return cache[amount] = minCoins;
    }
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int>cache(amount + 1,-1);
        int ans = dfs(coins,cache,amount);
        return ans == 1e9 ? -1 : ans;
    }
};
