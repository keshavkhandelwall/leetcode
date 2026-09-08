#include <string>
#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        
        unordered_map<char, string> map = {
            {'2', "abc"}, {'3', "def"}, {'4', "ghi"}, 
            {'5', "jkl"}, {'6', "mno"}, {'7', "pqrs"}, 
            {'8', "tuv"}, {'9', "wxyz"}
        };
        
        vector<string> result = {""}; 
        
        for (char a : digits) {
            if (map.contains(a)) {
                string letters = map[a];
                vector<string> temp;
                for (string s : result) {
                    for (char ch : letters) {
                        temp.push_back(s + ch);
                    }
                }
                result = temp;
            }
        }
        
        return result;
    }
};