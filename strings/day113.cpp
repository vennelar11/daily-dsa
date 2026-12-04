#countConsistentStrings

class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        int count = 0;
        for (string s : words)
        {
            bool consistent = true;
            for (int i = 0; i < s.size(); i++)
            {
                if (allowed.find(s[i]) == string::npos)
                {
                    consistent = false;
                    break;
                }
            }
            if (consistent)
            {
                count++;
            }
        }
        return count;
    }
};