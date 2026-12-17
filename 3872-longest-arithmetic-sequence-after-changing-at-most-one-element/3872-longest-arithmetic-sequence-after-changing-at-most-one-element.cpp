class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n <= 2) return n;
        vector<long long> diff(n-1);
        for(int i = 0; i < n-1; i++){
            diff[i] = 1LL * nums[i+1] - nums[i];
        }
        vector<int> pre(n, 1);
        pre[1] = 2;
        for(int i = 2; i < n; i++){
            if(diff[i-1] == diff[i-2]){
                pre[i] = pre[i-1] + 1;
            }
            else{
                pre[i] = 2;
            }
        }
        vector<int> suff(n, 1);
        suff[n-2] = 2;
        for(int i = n-3; i >= 0; i--){
            if(diff[i] == diff[i+1]){
                suff[i] = suff[i+1] + 1;
            }
            else{
                suff[i] = 2;
            }
        }
        int ans = 2;
        for(int i = 0; i < n; i++){
            ans = max(ans, pre[i]);
            if(i > 0){
                ans = max(ans, pre[i-1] + 1);
            }
            if(i < n-1){
                ans = max(ans, suff[i+1] + 1);
            }
            if(i > 0 && i < n-1){
                long long gap = 1LL * nums[i+1] - nums[i-1];
                if(gap % 2 != 0) continue;
                long long d = gap / 2;
                int left = 1;
                int right = 1;
                if(i >= 2 && diff[i-2] == d){
                    left = pre[i-1];
                }
                if(i+2 < n && diff[i+1] == d){
                    right = suff[i+1];
                }
                ans = max(ans, left + 1 + right);
            }
        }

        return ans;
    }
};