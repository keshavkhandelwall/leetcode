class Solution {
public:
    vector<int> validSequence(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();

        if (m == 1)
            return {0};

        vector<int> suf(n + 1, m);

        int j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            if (j >= 0 && word1[i] == word2[j])
                j--;

            suf[i] = j + 1;
        }

        vector<int> ans;

        int j2 = 0;
        bool used = false;

        for (int i = 0; i < n && ans.size() < m; i++) {

            if (word1[i] == word2[j2]) {
                ans.push_back(i);
                j2++;
            }
            else if (!used) {
                if ((m - suf[i + 1]) + j2 + 1 >= m) {
                    ans.push_back(i);
                    j2++;
                    used = true;
                }
            }
        }

        if (ans.size() != m)
            return {};

        return ans;
    }
};