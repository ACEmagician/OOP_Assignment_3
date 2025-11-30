#include <vector>
#include <unordered_map>
#include <iostream>

std::vector<int> twoSum(const std::vector<int>& nums, int target) {
    std::unordered_map<int, int> map; // Stores <value, index>

    for (int i = 0; i < nums.size(); ++i) {
        int needed = target - nums[i];
        
        // Check if the complement exists in the map
        if (map.find(needed) != map.end()) {
            return {map[needed], i};
        }
        
        // Store current number and index
        map[nums[i]] = i;
    }
    return {}; // Should not reach here if solution is guaranteed
}