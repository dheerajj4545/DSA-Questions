class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int> mpp;
        for (int it : nums) {
            mpp[it]++;
        }
        for (int i = 0; i < nums.size(); i++) {
            string num = to_string(nums[i]);
            reverse(num.begin(), num.end());
            if(mpp.find(stoi(num)) == mpp.end()) {
                return nums[i];
            }
        }

        return -1;
    }
};