#countingBits

class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n + 1);
        for (int i = 0; i <= n; i++)
        {
            ans[i] = bitCount(i);
        }
        return ans;
    }
    int bitCount(int n)
    {
        if (n == 0)
        {
            return 0;
        }
        int count = 0;
        while (n > 0)
        {
            if ((n % 2) + '0' == '1')
            {
                count++;
            }
            n /= 2;
        }
        return count;
    }
    
};