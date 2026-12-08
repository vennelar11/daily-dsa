#singleNumberII

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++)
        {
            bool single = true;
            for (int j = 0; j < nums.size(); j++)
            {
                if (i != j && nums[i] == nums[j])
                {
                    single = false;
                    break;
                }
            }
            if (single)
            {
                return nums[i];
            }
        }
        return 0;
    }
};