// Problem: Number of 1 Bits
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/number-of-1-bits/
// Solved on: 2026-12-20T18:24:33.461Z

class Solution {
public:
    int hammingWeight(int n) {
        bitset<64> b(n);
        return b.count();
    }
};