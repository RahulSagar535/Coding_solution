// Problem: Length of Last Word
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/length-of-last-word/
// Solved on: 2026-12-25T10:31:47.534Z

class Solution {
public:
    int lengthOfLastWord(string s) {
            stringstream x(s);
            string word;
            string lastword;

            while(x >> word){
                lastword=word;
            }
        return lastword.length();
    }
};