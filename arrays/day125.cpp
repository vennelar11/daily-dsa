#smallestStableIndexI

class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int n = nums.size();
        int score, minIndex = n;
        for (int i = 0; i < n; i++)
        {
            score = max(nums, i) - min(nums, i);
            if (score <= k && i < minIndex)
            {
                minIndex = i;
            }
        }
        if (minIndex == n)
        {
            return -1;
        }
        return minIndex;
    }
    int max(vector<int>& nums, int index)
    {
        int maximum = nums[0];
        for (int i = 1; i <= index; i++)
        {
            if (nums[i] > maximum)
            {
                maximum = nums[i];
            }
        }
        return maximum;
    }
    int min(vector<int>& nums, int index)
    {
        int minimum = nums[index];
        for (int i = index + 1; i < nums.size(); i++)
        {
            if (nums[i] < minimum)
            {
                minimum = nums[i];
            }
        }
        return minimum;
    }
};