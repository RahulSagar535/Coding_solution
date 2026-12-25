// Problem: Jump Game
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/jump-game/
// Solved on: 2026-12-25T11:32:34.386Z

class Solution {
public:
    bool canJump(vector<int>& nums) {
      int maxi=0;

      for(int i=0;i<nums.size();i++){
          if(i>maxi) return false;

          maxi=max(maxi,i+nums[i]);
      }  
      return true;
    }
};