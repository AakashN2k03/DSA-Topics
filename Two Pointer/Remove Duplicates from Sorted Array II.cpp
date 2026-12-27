// 80. Remove Duplicates from Sorted Array II

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        if(nums.size()<2) return nums.size();

        int l=2;
        int r=2;

        while(r<nums.size())
        {
            if(nums[l-2]!=nums[r])
            {
                swap(nums[l],nums[r]);  // can use this for efficient flow   nums[l] = nums[r];
                l++;
            }
            r++;
        }
        return l;
        
    }
};

// Time:O(n)
// Space:O(1)
