class Solution {
public:
    int mod = 1e9+7;
    vector<vector<int>> dp;
    int solve(int i, int prev, vector<int>& nums){
        if(i == nums.size()) return 1;
        if(dp[i][prev] != -1)
            return dp[i][prev];
        long long ans = 0;
        for(int val=prev-1; val<=prev+1; val++){
            if(val >= 1 && val <= nums[i]){
                ans = (ans + solve(i+1,val,nums)) % mod;
            }
        }
        return dp[i][prev] = ans;
    }

    int countGoodArrays(vector<int>& nums){
        int n = nums.size();
        int maxi = *max_element(nums.begin(),nums.end());
        dp.resize(n,vector<int>(maxi+1,-1));
        long long ans = 0;
        for(int val=1; val<=nums[0]; val++){
            ans = (ans + solve(1,val,nums)) % mod;
        }
        return ans;
    }
};