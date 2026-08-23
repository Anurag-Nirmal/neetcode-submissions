class Solution {
public:
    int countOdds(int low, int high) {
     int val = (high -low + 1);
     int odd =0;
     if(val % 2 != 0){
        if (low % 2 != 0){
            odd = val/2 +1;
        }
        else{
            odd = val/2;
        }
     } 
     else{
        odd = val/2;
     }
     return odd;   
    }
};