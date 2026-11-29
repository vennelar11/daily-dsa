#base7

class Solution {
public:
    string convertToBase7(int num) {
        bool isNeg = num < 0;
        if (num == 0)
        {
            return "0";
        }
        string res = "";
        if (num < 0)
        {
            num = -num;
        }
        while (num > 0)
        {
            res += to_string(num % 7);
            num /= 7;
        }
        if (isNeg)
        {
            res += "-";
        }
        reverse(res.begin(), res.end());
        return res;
    }
};