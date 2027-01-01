class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int,int>st;
        int l = 0;
        int maxi = 0;
        for(int i = 0;i<s.size();i++){
            st[s[i]-'a']++;
            
            while(st[s[i]-'a'] > 1){
              
              st[s[l]-'a']--;
              l++;
              
            }
            maxi = max(maxi,i-l+1);
        }
        return maxi;
    }
};