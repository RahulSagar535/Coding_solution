// Problem: Valid Palindrome
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/valid-palindrome/
// Solved on: 2026-12-28T10:31:09.642Z

class Solution {
public:
    bool isPalindrome(string s) {
        string v = "";

        for(char c : s){
            if(isalnum(c)){
                v += tolower(c);
            }
        }

        string p = v;
        reverse(p.begin(), p.end());

        return p == v;
    }
};