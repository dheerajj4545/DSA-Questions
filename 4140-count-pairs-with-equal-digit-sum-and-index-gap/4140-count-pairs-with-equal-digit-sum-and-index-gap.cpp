class Solution {
public:
    int acc(int n) {
        int sum = 0;

        while(n > 0) {
            sum += n % 10;
            n /= 10;
        }
        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        long long cnt = 0;

        d = max(1, d);

        for(int j = d; j < n; j++) {
            mpp[acc(nums[j-d])]++;

            cnt += mpp[acc(nums[j])];
        }

        return cnt;
    }
};