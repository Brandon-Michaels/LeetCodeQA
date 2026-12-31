/*
Check if first char. matches, add to prefix if all do, else go to next char., ...
Time-Complexity: O(s), s = total chars. in strs
Space-Complexity: O(1)
*/

#include <string>
#include <vector>
#include <algorithm>

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }

        std::string prefix = strs[0];

        // iterate through strings, check char. at a time
        for (int i = 1; i < strs.size(); ++i) {
            int curr_char = 0;
            while (curr_char < std::min(prefix.size(), strs[i].size())) {
                if (prefix[curr_char] != strs[i][curr_char]) {
                    break;
                }
                curr_char += 1;
            }
            // max function
            prefix = prefix.substr(0, curr_char);
        }
        return prefix;
    }
};