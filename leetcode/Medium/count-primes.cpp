// Problem: Count Primes
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/count-primes/
// Solved on: 2026-12-20T16:44:51.581Z

class Solution {
public:
    int countPrimes(int n) {
        vector<bool> prime(n, true);

        if(n <= 2) return 0;

        prime[0] = false;
        prime[1] = false;

        for(int i = 2; i * i < n; i++) {
            if(prime[i]) {
                for(int j = i * i; j < n; j += i) {
                    prime[j] = false;
                }
            }
        }

        int count = 0;

        for(int i = 2; i < n; i++) {
            if(prime[i]) {
                count++;
            }
        }

        return count;
    }
};