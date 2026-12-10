class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        for (int i = 0; i<nums.size(); i++) {
            pos[nums[i]] = i;
        }
        for (auto& a: operations) {
            int oldVal = a[0];
            int newVal = a[1];
            int idx = pos[oldVal];
            nums[idx] = newVal;
            pos.erase(oldVal);
            pos[newVal] = idx;
        }
        return nums;
    }
};