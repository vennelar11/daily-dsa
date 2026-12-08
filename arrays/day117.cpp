#singleNumberIII

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++)
        {
            bool single = true;
            for (int j = 0; j < nums.size(); j++)
            {
                if (i != j && nums[i] == nums[j])
                {
                    single = false;
                }
            }
            if (single)
            {
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};