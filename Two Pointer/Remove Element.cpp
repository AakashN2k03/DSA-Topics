// 27. Remove Element

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int l,r;
        l=0;
        r=0;
        while(r<nums.size())
        {
            if(nums[r]!=val)
            {
                nums[l]=nums[r];
                l++;
            }
            r++;
        }
        return l;
    }
};
// Time:  O(n)
// Space: O(1)

// ALter easier approach

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int l;
        l = 0;
        for (int num : nums) {
            if (num != val) {
                nums[l] = num;
                l++;
            }
        }

        return l;
    }
};
// Time:  O(n)
// Space: O(1)
