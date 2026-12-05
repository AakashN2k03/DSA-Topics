// 217. Contains Duplicate

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int> mpp;
        for(auto x:nums)
        {
            mpp[x]++;
        }
        for(auto x:mpp)
        {
            if(x.second>1) return true;
        }

        return false;
    }
};

// Time : O(n)
// Space: O(n)

// ALTER APPROACH

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> sett;
    
        for(int i=0;i<nums.size();i++)
        {
            if(sett.find(nums[i])!=sett.end())
            {
                return true;
            }
            sett.insert(nums[i]);
        }
        return false;
    }
};

// Time : O(n)
// Space: O(n)
