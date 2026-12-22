// Problem: Factorial Trailing Zeroes
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/factorial-trailing-zeroes/
// Solved on: 2026-12-22T10:10:14.366Z

class Solution {
public:
    int trailingZeroes(int n) {
       int count=0;
       while(n>0){
        n/=5;
        count+=n;
       }
       return count;
    }
};