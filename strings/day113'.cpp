#countSimilarStrings

class Solution {
public:
    int similarPairs(vector<string>& words) {
        int count = 0;
        for (int i = 0; i < words.size(); i++)
        {
            for (int j = i + 1; j < words.size(); j++)
            {
                if (isSimilar(words, words[i], words[j]))
                {
                    count++;
                }
            }
        }
        return count;
    }
    bool isSimilar(vector<string>& words, string s1, string s2)
    {
        for (char c : s1)
        {
            if (s2.find(c) == string::npos)
            {
                return false;
            }
        }
        for (char c : s2)
        {
            if (s1.find(c) == string::npos)
            {
                return false;
            }
        }
        return true;
    }
};