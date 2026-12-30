#KthDistinctStringInAnArray

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> distincts;
        for (int i = 0; i < arr.size(); i++)
        {
            if (isDistinct(arr, i))
            {
                distincts.push_back(arr[i]);
            }
        }
        if (distincts.size() < k)
        {
            return "";
        }
        return distincts[k - 1];
    }
    bool isDistinct(vector<string>& arr, int i)
    {
        for (int j = 0; j < arr.size(); j++)
        {
            if (j != i && arr[j] == arr[i])
            {
                return false;
            }
        }
        return true;
    }
};