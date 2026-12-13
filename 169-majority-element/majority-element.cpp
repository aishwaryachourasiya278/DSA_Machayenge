
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size(), freq = 1;
        int maxFreq = 1, ans = nums[0];

        for(int i = 1; i < n; i++) {
            if(nums[i] == nums[i-1]) {
                freq++;
            }
            else {
                freq = 1;
            }

            if(freq > maxFreq) {
                maxFreq = freq;
                ans = nums[i];
            }
        }

        if(maxFreq > n/2) {
            return ans;
        }

        return -1;
    }
};
