// Problem: Single Number
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/single-number/
// Solved on: 2026-12-20T17:32:39.459Z

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;
        for(int i: nums){
            ans=ans^i;
        }
        return ans;
    }
};