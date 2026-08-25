class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0;
        vector<int> temp(nums.size(), 500);

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] != val) {
                k++;
                temp[i] = nums[i];
            }
        }

        int i = 0;
        int j = 0;

        while(i < nums.size() && j < temp.size()) {
            if(temp[j] != 500) {
                nums[i] = temp[j];
                i++;
            }
            j++;
        }

        return k;
    }
};