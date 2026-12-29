#largestPositiveIntegerWithItsNegative

class Solution {
public:
    int findMaxK(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        for (int i = 0; i < n; i++)
        {
            if (isNegative(nums, nums[i]))
            {
                return -nums[i];
            }
        }
        return -1;
    }
    bool isNegative(vector<int>& nums, int number)
    {
        for (int i : nums)
        {
            if (-number == i || number == -i)
            {
                return true;
            }
        }
        return false;
    }
};