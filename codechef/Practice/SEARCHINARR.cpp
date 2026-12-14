// Problem: SEARCHINARR
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays/ARRAYS/problems/SEARCHINARR
// Solved on: 2026-12-14T06:10:26.163Z

string solve(int N, int X, const vector<int>& A) {
    for(int i=0;i<N;i++){
        if(A[i]==X){
            return "YES";
        }
    }
    return "NO";
}
