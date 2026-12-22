// Problem: Count the Digits That Divide a Number
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/count-the-digits-that-divide-a-number/
// Solved on: 2026-12-22T08:58:04.386Z

class Solution {
public:
    int countDigits(int num) {
        int original=num;
        int count=0;
        while(num>0){
            int digit=num%10;
            if(original%digit==0){
                count++;
            }
            num/=10;
        }
        return count;
    }
};