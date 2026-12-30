// Brute Force: Time-Complexity: O(n^2), n = len(nums), try all (two element combos)
// Optimal: Time/Space: O(n), create hashmap of target - curr element, then iterate
// over elements, if element in map, then we need it to create sum, add first 2 to tuple, return

#include <unordered_map>
#include <vector>

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // create diff map (or add to map at same time), add to map first, then search, should work because initially only have 1 element, so it's impossible to find match right away
        // map containing differences of target - nums[i], key: target-nums[i], val:index
        std::unordered_map<int, int> diff_map;
        std::vector<int> res;

        for (int i = 0; i < nums.size(); ++i) {
            if (diff_map.contains(nums[i])) {
                res = {i, diff_map.at(nums[i])};
                return res;
            }
            diff_map[target - nums[i]] = i;
        }
        return res;
    }
};