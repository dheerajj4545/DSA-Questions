class Solution {
public:
    long long appealSum(string s) {
        vector<int>last(26,-1);
        int n=s.length();
        long long curr=0;
        long long ans=0;
        for(int i=0;i<n;i++){
            int ch=s[i]-'a';
            curr+=i-last[ch];
            ans+=curr;
            last[ch]=i;
        }
        return ans;
    }
};