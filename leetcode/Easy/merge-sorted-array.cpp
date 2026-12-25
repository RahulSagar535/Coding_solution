// Problem: Merge Sorted Array
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/merge-sorted-array/
// Solved on: 2026-12-25T09:38:04.437Z

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> arr(m+n);

        for(int i=0; i<m; i++){
            arr[i] = nums1[i];
        }

        for(int i=0; i<n; i++){
            arr[m+i] = nums2[i];
        }

        sort(arr.begin(), arr.end());

        for(int i=0; i<m+n; i++){
            nums1[i] = arr[i];
        }
    }
};