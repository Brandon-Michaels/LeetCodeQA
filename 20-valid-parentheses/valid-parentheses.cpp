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

        for (char c : s) {
            // if opening bracket append
            if (valid_mappings.contains(c)) {
                openStack.push(c);
            } else {
                // if closing bracket and matches pop off, else return False
                if (openStack.empty() || c != valid_mappings.at(openStack.top())) {
                        return false;
                } 
                openStack.pop();
            }
        }
        return openStack.empty();
    }
};

