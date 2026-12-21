class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.length();
        unordered_map<char,int>target;
        unordered_map<char,int>window;
        int left=0;
        int minlen=INT_MAX;
        int start=0;
        int cnt=0;
        for(auto it:t) target[it]++;
        for(int right=0;right<n;right++){
            window[s[right]]++;
            if(window[s[right]]<=target[s[right]]) cnt++;
            while(cnt==t.length()){
                if(right-left+1<minlen){
                    minlen=right-left+1;
                    start=left;
                }
                window[s[left]]--;
                if(window[s[left]]<target[s[left]]) cnt--;
                left++;
            }
        }
        return minlen==INT_MAX?"":s.substr(start,minlen);
    }
};