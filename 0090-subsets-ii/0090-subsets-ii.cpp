class Solution {
public:
    void getallsubsets(vector<int>& nums, vector<int>& ans, int i, vector<vector<int>> &allsubsets){
        if(i==nums.size()){
            allsubsets.push_back({ans});
            return;
        }

        ans.push_back(nums[i]);  //inclusion
        getallsubsets(nums, ans, i+1, allsubsets);   //next inclusion call

        ans.pop_back();  //backtracking
        
        int idx = i+1;
        while(idx<nums.size() && nums[idx]==nums[idx-1]) idx++;    //dont include duplicate in exclusion

        getallsubsets(nums, ans, idx, allsubsets);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> allsubsets;
        vector<int> ans;

        getallsubsets(nums, ans, 0, allsubsets);
        return allsubsets;
    }
};