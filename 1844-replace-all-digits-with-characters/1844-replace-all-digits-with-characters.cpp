class Solution {
public:
    char shift(char ch,char i){
        return ch+(i-'0');
    }
    string replaceDigits(string s) {
        int n=s.length();
        for(int i=0;i<n;i++){
            if(i%2!=0){
                s[i]=shift(s[i-1],s[i]);
            }
        }
        return s;
    }
};