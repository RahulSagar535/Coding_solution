// Problem: Add Digits
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/add-digits/
// Solved on: 2026-12-21T15:06:39.683Z

class Solution {
public:
    int addDigits(int num) {
        while(num>=10){
            int sum=0;
            while(num>0){
                int digit=num%10;
                sum+=digit;
                num/=10;
            }
            num=sum;
        }
        return num;
    }
};