class Solution {
public:
    int sum;
    int partition(vector<int>& nums,vector<vector<int>>&dp,int i,int s){
        int n=nums.size();
        if(i==n){
            return sum-s==s;
        }
        if(dp[i][s]!=-1){
            return dp[i][s];
        }
        int take=partition(nums,dp,i+1,s+nums[i]);
        int skip=partition(nums,dp,i+1,s);

        return dp[i][s]=take|skip;


    }
    bool canPartition(vector<int>& nums) {
        sum=accumulate(nums.begin(),nums.end(),0);
        vector<vector<int>>dp(nums.size()+1,vector<int>(sum+1,-1));
        return partition(nums,dp,0,0);
    }
};