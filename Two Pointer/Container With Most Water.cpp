// 11. Container With Most Water

// Brute force
class Solution {
public:
    int maxArea(vector<int>& height) {
        // area = width * height;
        int maxarea=0;
        for(int i=0;i<height.size();i++)
        {
            for(int j=i+1;j<height.size();j++)
            {
                int w=j-i;
                int h= min(height[i],height[j]);
                int area =w*h;
                maxarea=max(maxarea,area);
            }
        }
        return maxarea;
    }
};

// Time:  O(n^2)
// Space: O(1)

// Two Pointer

class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0, r = height.size() - 1;
        int maxarea = 0;

        while (l < r) {
            int w = r - l;
            int h = min(height[l], height[r]);
            int area = w * h;

            maxarea = max(maxarea, area);

            if (height[l] <= height[r])
                l++;
            else
                r--;
        }

        return maxarea;
    }
};
// Time:  O(n)
// Space: O(1)
