class Solution {
public:
    int LCS(vector<vector<int>>&dp,string &text1,string &text2,int n,int m){
        if(n<0 || m<0){
            return 0;
        }
        if(dp[n][m]!=-1){
            return dp[n][m];
        }

        if(text1[n]==text2[m]){
            return dp[n][m]=1+LCS(dp,text1,text2,n-1,m-1);
        }
        return dp[n][m]= max(LCS(dp,text1,text2,n-1,m),LCS(dp,text1,text2,n,m-1));
        


    }
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.length(),m=text2.length();
        vector<vector<int>>dp(n,vector<int>(m,-1));

        return LCS(dp,text1,text2,n-1,m-1);
    }
};