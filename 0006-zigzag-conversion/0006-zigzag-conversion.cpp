class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1 || s.length() <= numRows) {
            return s;
        }

        string result = "";
        int n = s.length();
        int cycleSize = 2 * numRows - 2;

        for (int i = 0; i < numRows; i++) {
            for (int j = 0; j + i < n; j += cycleSize) {
                result += s[j + i];
                if (i != 0 && i != numRows - 1) {
                    int diagIndex = j + cycleSize - i;
                    if (diagIndex < n) {
                        result += s[diagIndex];
                    }
                }
            }
        }

        return result;
    }
};