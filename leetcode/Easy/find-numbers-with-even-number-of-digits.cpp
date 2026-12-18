// Problem: Find Numbers with Even Number of Digits
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-numbers-with-even-number-of-digits/
// Solved on: 2026-12-18T06:10:54.248Z

class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int t=0;
        for(int i: nums){
            int count=0;
            int x=i;
            while(x!=0){
                count++;
                int digit=x%10;
                x/=10;
            }
            if(count%2==0){
                t++;
            }
        }
        return t;
    }
};