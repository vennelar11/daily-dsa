#detectCapital

class Solution {
public:
    bool detectCapitalUse(string word) {
        int upperCount = 0;
        for (int i = 0; i < word.length(); i++)
        {
            if (isupper(word[i]))
            {
                upperCount++;
            }
        }
        if (upperCount == word.length() || upperCount == 0 || (upperCount == 1 && isupper(word[0])))
        {
            return true;
        }
        return false;
    }
};