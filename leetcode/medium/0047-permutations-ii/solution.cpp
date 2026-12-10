class Solution {
public:
void generatePermutations(vector<int>& nums, int start,
                              vector<vector<int>>& result) {
        if (start == nums.size()) {
            result.push_back(nums);
            return;
        }
        unordered_set<int> s;
        for (int i = start; i < nums.size(); i++) {
            if(s.find(nums[i])!=s.end())continue;
            s.insert(nums[i]);
            swap(nums[start], nums[i]);
            generatePermutations(nums, start + 1, result);
            swap(nums[start], nums[i]); // backtrack
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> result;
        generatePermutations(nums, 0, result);
        return result;
    }
};