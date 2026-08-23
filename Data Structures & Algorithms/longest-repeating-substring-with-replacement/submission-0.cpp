class Solution {
public:
    int characterReplacement(string s, int k) {
      map<char,int>mp;

      int i =0 ;
      int maxFreq =0;
      int ans =0;
      for(int j =0 ;j < s.size() ;j++){
        mp[s[j]]++;

        maxFreq = max(maxFreq,mp[s[j]]);
        int replace = (j-i+1) - maxFreq;
        
        while(replace > k){
            mp[s[i]]--;
            i++;
            replace = (j-i+1) - maxFreq;
        }
        ans = max(ans,j-i+1);
      } 
      return ans; 
    }
};
