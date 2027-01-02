class Solution {
public:
    bool isPalindrome(string &s, int left, int right){
        if (left >= right) return true;

        return s[left] == s[right] && isPalindrome(s, left + 1, right - 1);
    }

    void partitionS(string &s, int i, vector<vector<string>> &ans, vector<string> &temp) {
        if (i == s.size()) {
            ans.push_back(temp);
            return;
        }

        for (int j = i; j < s.size(); j++) {
            if (isPalindrome(s, i, j)) {
                temp.push_back(s.substr(i, j - i + 1));
                partitionS(s, j + 1, ans, temp);

                temp.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> temp;

        partitionS(s, 0, ans, temp);

        return ans;
    }

};