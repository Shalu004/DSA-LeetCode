class Solution {
public:
    void getallSubset(vector<int>& nums, vector<int> &ans, int i, vector<vector<int>>& allsubsets){
        if(i==nums.size()){
            allsubsets.push_back({ans});
            return;
        }
        ans.push_back(nums[i]); //include current
        getallSubset(nums, ans, i+1, allsubsets);    //recursive call for inclusion

        ans.pop_back();    //backtracting for exclusion

        getallSubset(nums, ans, i+1, allsubsets);   //call for exclusion

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> allsubsets;
        vector<int> ans;

        getallSubset(nums, ans, 0, allsubsets);
        
        return allsubsets;
    }
};