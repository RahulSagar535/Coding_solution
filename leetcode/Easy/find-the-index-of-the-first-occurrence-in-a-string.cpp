// Problem: Find the Index of the First Occurrence in a String
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/
// Solved on: 2026-12-25T10:29:43.518Z

class Solution {
public:
    int strStr(string haystack, string needle) {
        int pos = haystack.find(needle);

        if(pos == string::npos) {
            return -1;
        }

        return pos;
    }
};