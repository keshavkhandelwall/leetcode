#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last_seen(256, -1); // Last index of each character
        int max_len = 0;
        int left = 0; // Left pointer of the window
        
        for (int right = 0; right < s.length(); right++) {
            // If character was seen inside the current window, move left pointer
            if (last_seen[s[right]] >= left) {
                left = last_seen[s[right]] + 1;
            }
            
            // Update last seen position of current character
            last_seen[s[right]] = right;
            
            // Calculate current valid window size
            max_len = max(max_len, right - left + 1);
        }
        
        return max_len;
    }
};