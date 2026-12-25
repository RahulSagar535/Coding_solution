// Problem: Longest Common Prefix
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/longest-common-prefix/
// Solved on: 2026-12-25T10:12:08.126Z

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = strs[0];

        for(string i : strs) {
            while(i.find(ans) != 0) {
                ans.pop_back();

                if(ans.empty()) return "";
            }
        }

        return ans;
    }
};