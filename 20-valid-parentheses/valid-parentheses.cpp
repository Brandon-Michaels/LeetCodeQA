/*
Store characters on stack, append all opening brackets, if closing bracket see if match, and pop off if so, otherwise, return False, always should be a match
Time-Complexity: O(s)
Space-Complexity: O(s)
*/

#include <stack>
#include <string>
#include <unordered_map>

class Solution {
public:
    bool isValid(string s) {
        std::stack<char> openStack;
        std::unordered_map<char, char> valid_mappings = {
            {'(',')'}, {'[', ']'}, {'{', '}'}
        };

        for (int i = 0; i < s.size(); ++i) {
            // if opening bracket append
            if (valid_mappings.contains(s[i])) {
                openStack.push(s[i]);
            } else {
                // if closing bracket and matches pop off, else return False
                if (!openStack.empty()) {
                    char open_char = openStack.top();
                    char matching_char = valid_mappings.at(open_char);
                    if (s[i] != matching_char) {
                        return false;
                    } else {
                        openStack.pop();
                    }
                } else {
                    return false;
                }
            }
        }
        return openStack.empty();
    }
};

