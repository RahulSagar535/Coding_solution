// Problem: Find the Difference
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-the-difference/
// Solved on: 2026-12-23T08:50:14.539Z

class Solution {
public:
    char findTheDifference(string s, string t) {
        char ans=0;
        for(char i: s){
            ans^=i;
        }
        for(char i: t){
            ans^=i;
        }
        return ans;
    }
};