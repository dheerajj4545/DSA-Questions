class Solution {
public:
    int mergeSort(vector<long long>& pre, int l, int r,
                  int lower, int upper){
        if(l >= r) return 0;
        int mid = l + (r - l)/2;
        int cnt = mergeSort(pre, l, mid, lower, upper)
                + mergeSort(pre, mid+1, r, lower, upper);
        int low = mid+1;
        int high = mid+1;
        for(int i = l; i <= mid; i++){
            while(low <= r && pre[low]-pre[i] < lower)
                low++;
            while(high <= r && pre[high]-pre[i] <= upper)
                high++;
            cnt += high - low;
        }

        vector<long long> temp;
        int i = l, j = mid+1;
        while(i <= mid && j <= r){
            if(pre[i] <= pre[j])
                temp.push_back(pre[i++]);
            else
                temp.push_back(pre[j++]);
        }

        while(i <= mid)
            temp.push_back(pre[i++]);
        while(j <= r)
            temp.push_back(pre[j++]);
        for(int k = l; k <= r; k++)
            pre[k] = temp[k-l];
        return cnt;
    }

    int countRangeSum(vector<int>& nums, int lower, int upper) {
        int n = nums.size();
        vector<long long> pre(n+1, 0);
        for(int i = 0; i < n; i++)
            pre[i+1] = pre[i] + nums[i];
        return mergeSort(pre, 0, n, lower, upper);
    }
};