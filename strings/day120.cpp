#removeTrailingZeroes

class Solution {
public:
    string removeTrailingZeros(string num) {
        if (num[num.length() - 1] != '0')
        {
            return num;
        }
        int i = num.length() - 1;
        while (num[i] == '0')
        {
            num.erase(i, 1);
            i--;
        }
        return num;
    }
};