#countPrefixesOfGivenString

class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count = 0;
        for (string word : words)
        {
            bool isPrefix = true;
            for (int i = 0; i < word.size(); i++)
            {
                if (word[i] != s[i])
                {
                    isPrefix = false;
                }
            }
            if (isPrefix)
            {
                count++;
            }
        }
        return count;
    }
};