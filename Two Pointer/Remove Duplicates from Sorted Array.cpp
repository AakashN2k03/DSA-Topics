// 26. Remove Duplicates from Sorted Array

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        int l,r;
        l=0;
        // r=0; 
        r=1; // we can use r=1 because r=0 first element is always unique since sorted array

        while(r<nums.size())
        {
            if(nums[l]!=nums[r])
            {
                l++;
                // nums[l]=nums[r]; use this efficient sine we dont need    elements after sort element
                swap(nums[l],nums[r]); // still we can use
            }
            r++;
        }

        return l+1;
    }
};

// Time:   O(n)
// Space:  O(1)
