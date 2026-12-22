// Problem: Maximum 69 Number
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-69-number/
// Solved on: 2026-12-22T09:49:56.442Z

class Solution {
public:
    int maximum69Number(int num) {
        string s = to_string(num);
        reverse(s.begin(), s.end());

        int x = stoi(s);
        int rev = 0;
        bool changed = false;

        while(x > 0) {
            int digit = x % 10;

            if(digit == 6 && !changed) {
                digit = 9;
                changed = true;
            }

            rev = rev * 10 + digit;
            x /= 10;
        }

        return rev;
    }
};