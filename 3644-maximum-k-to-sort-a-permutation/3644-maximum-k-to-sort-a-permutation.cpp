class Solution {
public:
    int sortPermutation(vector<int>& nums) {
        int k = -1;    // all bits set to -1
        for(int i=0; i<nums.size(); i++)
           if(nums[i] != i){    //this number needs to move
              k &= nums[i];     // keep only the bits shares
              if(k==0) return 0;   // bits will disappear only, so 0 remains 0
           }
           return max(k,0);   
    }
};