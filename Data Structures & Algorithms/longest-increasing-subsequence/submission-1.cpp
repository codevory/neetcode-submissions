class Solution {
    vector<vector<int>>memo;
    int dfs(vector<int>& nums,int i,int j){
        if(i == nums.size()) return 0;

        if(memo[i][j + 1] != -1) return memo[i][j + 1];

        int longest = dfs(nums,i + 1,j);

        if(j == -1 || nums[j] < nums[i]){
            longest = max(longest, 1 + dfs(nums,i + 1,i));
        }

        memo[i][j + 1] = longest;
        return longest;
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        memo = vector<vector<int>>(n,vector<int>(n + 1,-1));
        return dfs(nums,0,-1);
    }
};
