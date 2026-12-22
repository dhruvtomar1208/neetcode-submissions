class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        const int n = static_cast<int>(nums.size());
        unordered_map<int, int> hash_table;
        hash_table.reserve(n); // Avoids repeated rehashing & memory allocations

        for (int i = 0; i < n; ++i) {
            int complement = target - nums[i];
            auto it = hash_table.find(complement); // Single lookup
            if (it != hash_table.end()) {
                return {it->second, i}; // Direct return, no push_back reallocations
            }
            hash_table[nums[i]] = i;
        }

        return {};
    }
};
