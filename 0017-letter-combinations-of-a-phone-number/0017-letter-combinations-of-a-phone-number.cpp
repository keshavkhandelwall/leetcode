#include <string>
#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
private:
    void solve(int index, string &digits, string current, vector<string> &result, unordered_map<char, string> &phoneMap) {
        if (index == digits.length()) {
            result.push_back(current);
            return;
        }
        
        char digit = digits[index];
        string letters = phoneMap[digit];
        
        for (int i = 0; i < letters.length(); i++) {
            solve(index + 1, digits, current + letters[i], result, phoneMap);
        }
    }

public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        
        unordered_map<char, string> phoneMap = {
            {'2', "abc"}, {'3', "def"}, {'4', "ghi"},
            {'5', "jkl"}, {'6', "mno"}, {'7', "pqrs"},
            {'8', "tuv"}, {'9', "wxyz"}
        };
        
        vector<string> result;
        solve(0, digits, "", result, phoneMap);
        return result;
    }
};