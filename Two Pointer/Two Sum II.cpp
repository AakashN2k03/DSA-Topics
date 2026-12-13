// 167. Two Sum II - Input Array Is Sorted

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l,r;
        l=0;
        r=numbers.size()-1;

        while(l<=r)
        {
            int complement= numbers[l]+numbers[r];
            if(complement>target)
            {
                r--;
                continue;
            }
            if(complement<target)
            {
                l++;
                continue;
            }
            if(complement==target)
            {
                return {l+1,r+1};
            }

            l++,r--;
        }
        return {};
    }
};

//  Time: O(n)
//  Space: O(1)
