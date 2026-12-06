class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> updated = nums;

        while(k--) {
            int i = 0;

            while(i < n) {
                if(i > 0 && nums[i] > nums[i-1])
                    updated[i] += 1;

                if(i < n-1 && nums[i] <= nums[i+1])
                    updated[i] -= 1;

                i++;
            }

            nums = updated;
        }

        return nums;
    }
};