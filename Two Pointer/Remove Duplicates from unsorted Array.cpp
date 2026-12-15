// Remove Duplicates from unsorted Array

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        unordered_set<int> st;
        int l = 0;

        for (int r = 0; r < nums.size(); r++)
        {
            if (st.find(nums[r]) == st.end())
            {
                st.insert(nums[r]);
                nums[l] = nums[r];
                l++;
            }
        }

        return l;
    }
};

// Time: O(n)
// Space: O(n)
