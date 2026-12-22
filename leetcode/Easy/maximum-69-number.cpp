// Problem: Maximum 69 Number
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-69-number/
// Solved on: 2026-12-22T09:58:28.442Z

class Solution {
public:
    int maximum69Number (int num) {
        string s=to_string(num);
        reverse(s.begin(),s.end());

        int n=stoi(s);
        int changed=false;
        int rev=0;

        while(n>0){
            int digit=n%10;
            if(!changed && digit==6){
                digit=9;
                changed=true;
            }
            rev=rev*10+digit;
            n/=10;
        }
        return rev;

    }
};