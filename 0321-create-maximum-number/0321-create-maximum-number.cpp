class Solution {
public:
    vector<int> getMax(vector<int>& nums, int k){
        vector<int> ans;
        int n = nums.size();
        int start = 0;
        while(k > 0){
            int idx = start;
            for(int i=start; i<=n-k; i++){
                if(nums[i] > nums[idx]){
                    idx = i;
                }
            }
            ans.push_back(nums[idx]);
            start = idx+1;
            k--;
        }
        return ans;
    }

    vector<int> merge(vector<int> a, vector<int> b){
        vector<int> ans;
        while(!a.empty() || !b.empty()){
            if(a > b){
                ans.push_back(a[0]);
                a.erase(a.begin());
            }
            else{
                ans.push_back(b[0]);
                b.erase(b.begin());
            }
        }
        return ans;
    }

    vector<int> maxNumber(vector<int>& nums1,
                          vector<int>& nums2, int k) {
        int n = nums1.size();
        int m = nums2.size();
        vector<int> ans;
        for(int i=0; i<=k; i++){
            if(i > n || k-i > m)
                continue;
            vector<int> a = getMax(nums1,i);
            vector<int> b = getMax(nums2,k-i);
            vector<int> curr = merge(a,b);
            if(curr > ans)
                ans = curr;
        }
        return ans;
    }
};