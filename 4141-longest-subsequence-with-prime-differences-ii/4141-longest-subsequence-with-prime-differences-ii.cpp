class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();

        int M = *max_element(nums.begin(), nums.end()) -
                *min_element(nums.begin(), nums.end());

        vector<bool> prime(M+1, true);

        prime[0] = false;
        if(M >= 1) prime[1] = false;
        
        for(int i=2; i<=M/i; i++){
            if(prime[i]){
                for(int j=i*i; j<=M; j+=i){
                    prime[j] = false;
                }
            }
        }

        vector<int> dp(n, 1);
        int maxi = 1;

        for(int i=0; i<n; i++){
            for(int j=0; j<i; j++){
                if(prime[abs(nums[i]-nums[j])]){
                    dp[i] = max(dp[i], 1+dp[j]);
                }
            }

            maxi = max(maxi, dp[i]);
        }

        return maxi;
    }
};