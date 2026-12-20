class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int cnt=0;
        unordered_map<int,int>mpp;
        for(auto it:nums){
            mpp[it]++;
            if(mpp[it]>=2) cnt++;
        }
        return cnt;
    }
};