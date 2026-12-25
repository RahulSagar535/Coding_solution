// Problem: Jump Game II
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/jump-game-ii/
// Solved on: 2026-12-25T12:16:24.058Z

class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps=0;
        int maxi=0;
        int end=0;
        for(int i=0;i<nums.size()-1;i++){
            int maxi=max(maxi,i+nums[i]);

            if(i==end){
                jumps++;
                end=maxi;
            }
        }
        return jumps;
    }
};