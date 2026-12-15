#uniqueNumberOfOccurences

class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int, int> counts;
        for (int num : arr)
        {
            counts[num]++;
        }
        unordered_set<int> uniqueCounts;
        for (auto& pair: counts)
        {
            int f = pair.second;
            if (uniqueCounts.count(f))
            {
                return false;
            }
            uniqueCounts.insert(f);
        }
        return true;
    }
};