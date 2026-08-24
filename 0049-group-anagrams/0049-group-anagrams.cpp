#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // Map: sorted string key -> list of anagrams
        unordered_map<string, vector<string>> mp;
        
        for (const string& s : strs) {
            string key = s;
            sort(key.begin(), key.end()); // Generate key by sorting
            mp[key].push_back(s);          // Add original string to group
        }
        
        // Push grouped strings into result vector
        vector<vector<string>> result;
        for (auto& pair : mp) {
            result.push_back(pair.second);
        }
        
        return result;
    }
};