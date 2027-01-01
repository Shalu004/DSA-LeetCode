class Solution {
public:
    void formValidParenthesis(vector<string>& ans, int n, int open, int close, string curr_str){
        //base case
        if(curr_str.size()==2*n) {
            ans.push_back(curr_str);
            return;
        }

        if(open<n) formValidParenthesis(ans, n, open+1, close, curr_str+"(");  //recursive call for all valid open wala parenthesis
        if(close<open) formValidParenthesis(ans, n, open, close+1, curr_str+")");  // once all open wala path explore, explore close wala path
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        formValidParenthesis(ans, n, 0, 0, "");
        return ans;
    }
};