class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }
        for(auto it:operations){
            int i=mpp[it[0]];
            nums[i]=it[1];
            // mpp.erase(it[0]);
            mpp[nums[i]]=i;
        }
        return nums;
    }
};