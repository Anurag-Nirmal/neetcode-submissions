class Solution {
public:
    int minOperations(vector<int>& nums) {
      unordered_map<int,int>freq;
      for(auto x : nums){
        freq[x]++;
      }  
      int count =0;
      for(auto x : freq){
         int num = x.second;
         if(x.second == 1){
            return -1;
         }
        
        count = count + num/3;
        if(num % 3 != 0){
         count++;
        }
          
      }
      return count;
    }
};