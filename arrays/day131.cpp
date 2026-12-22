#sumOfValuesAtIndicesWithKBits

class Solution {
public:
    int sumIndicesWithKSetBits(vector<int>& nums, int k) {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            if (bitCount(i) == k)
            {
                sum += nums[i];
            }
        }
        return sum;
    }
    string toBinary(int n)
    {
        if (n == 0)
        {
            return "0";
        }
        string bin = "";
        while (n > 0)
        {
            bin += (n % 2) + '0';
            n /= 2;
        }
        return bin;
    }
    int bitCount(int num)
    {
        string number = toBinary(num);
        int count = 0;
        for (char c : number)
        {
            if (c == '1')
            {
                count++;
            }
        }
        return count;
    }
};