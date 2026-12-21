#findThePrefixCommonArray

class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        vector<int> ans(A.size());
        for (int i = 0; i < A.size(); i++)
        {
            ans[i] = countCommon(A, B, i);
        }
        return ans;
    }
    int countCommon(vector<int>& A, vector<int>& B, int n)
    {
        int count = 0;
        for (int i = 0; i <= n; i++)
        {
            for (int j = 0; j <= n; j++)
            {
                if (A[i] == B[j])
                {
                    count++;
                }
            }
        }
        return count;
    }
};