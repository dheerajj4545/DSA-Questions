class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans=0;
        for(int i=0;i<nums.size();i++){
            int mn=nums[i];
            int mx=nums[i];
            for(int j=i;j<nums.size();j++){
                mn=min(mn,nums[j]);
                mx=max(mx,nums[j]);
                ans+=1.0*mx/mn;
            }
        }
        return ans;
    }
};