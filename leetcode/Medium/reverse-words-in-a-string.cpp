// Problem: Reverse Words in a String
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/reverse-words-in-a-string/
// Solved on: 2026-12-26T07:24:54.126Z

class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(), s.end());

        stringstream ss(s);
        string word, ans = "";

        while(ss >> word) {
            reverse(word.begin(), word.end());

            if(!ans.empty()) ans += " ";
            ans += word;
        }

        return ans;
    }
};