//*************************************************************************************
// recursion used 

// class Solution {
// public:
//     bool solve(string& s, int i, int j){
     
//         if(i>=j){
//             return true;
//         }
//         if(s[i]==s[j]){
//             return solve(s,i+1,j-1);
//         }
//         return false;
//     }
//     string longestPalindrome(string s) {
//         int maxlen=INT_MIN;int start=-1;
//         for(int i=0;i<s.size();i++){
//             for(int j=i;j<s.size();j++){
//                 if(solve(s,i,j)==true){
//                     if(j-i+1 > maxlen){
//                         maxlen=j-i+1;
//                         start=i;
//                     }
//                 }
//             }
//         }
//         return s.substr(start,maxlen);
//     }
// };
//***********************************************************************************************
//here recursion + dp used both .

class Solution {
public:

    bool solve(string& s, int i, int j,vector<vector<int>>& dp) {

        if(i >= j) {
            return true;
        }

        if(dp[i][j] != -1) {
            return dp[i][j];
        }

        if(s[i] == s[j]) {
            return dp[i][j] = solve(s, i+1, j-1, dp);
        }

        return dp[i][j] = false;
    }

    string longestPalindrome(string s) {

        int n = s.size();

        vector<vector<int>> dp(n, vector<int>(n, -1));

        int maxlen = 0;
        int start = 0;

        for(int i = 0; i < n; i++) {
            for(int j = i; j < n; j++) {
                if(solve(s, i, j, dp)) {
                    if(j-i+1 > maxlen) {
                        maxlen = j-i+1;
                        start = i;
                    }
                }
            }
        }
        return s.substr(start, maxlen);
    }
};
