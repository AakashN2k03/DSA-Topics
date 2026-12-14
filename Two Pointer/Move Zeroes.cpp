// 283. Move Zeroes

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int l, r;
        l = r = 0;
        while (r < nums.size()) {
            if (nums[r] != 0) {
                swap(nums[l], nums[r]);
                l++;
                r++;
                continue;
            }
            r++;
        }
    }
};

// Time:   O(n)
// Space:  O(1)
