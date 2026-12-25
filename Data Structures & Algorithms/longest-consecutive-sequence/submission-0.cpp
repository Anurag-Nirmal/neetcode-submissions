class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> s(nums.begin(), nums.end());

        vector<int> v(s.begin(), s.end());

        int i = 0;
        int j = 1;
        int ans = 0;

        if(v.empty()) return 0;

        while(j < v.size()) {
            if(v[j] == v[j-1] + 1) {
                j++;
            }
            else {
                ans = max(ans, j-i);
                i = j;
                j++;
            }
        }

        ans = max(ans, j-i);

        return ans;
    }
};