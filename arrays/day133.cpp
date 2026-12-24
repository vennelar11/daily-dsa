#countIndicesWithOppositeParity

class Solution {
public:
    vector<int> countOppositeParity(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 0);
        int oddCount = 0, evenCount = 0;
        for (int i = n - 1; i >= 0; i--)
        {
            if (nums[i] % 2 == 0)
            {
                ans[i] = oddCount;
                evenCount++;
            }
            else
            {
                ans[i] = evenCount;
                oddCount++;
            }
        }
        return ans;
    }
};