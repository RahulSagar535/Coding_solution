// Problem: Roman to Integer
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/roman-to-integer/
// Solved on: 2026-12-25T10:19:00.384Z

class Solution {
public:
    int romanToInt(string s) {
        int ans=0;
        for(int i=0;i<s.length();i++){
            
            int curr = value(s[i]);
        
            
            if(i < s.length()-1 && curr < value(s[i+1])){
                ans-=curr;
            }
            else{
                ans+=curr;
            }
        }
        return ans;
    }
    int value(char ch) {
        if (ch == 'I') return 1;
        if (ch == 'V') return 5;
        if (ch == 'X') return 10;
        if (ch == 'L') return 50;
        if (ch == 'C') return 100;
        if (ch == 'D') return 500;
        if (ch == 'M') return 1000;
        return 0;
    }
};