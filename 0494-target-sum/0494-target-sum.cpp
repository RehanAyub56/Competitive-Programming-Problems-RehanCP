class Solution {
public:
    void Target(vector<int>&nums,int t,int i,int sum,int &ans){
        int n=nums.size();
        if(i==n){
            if(sum==t)ans++;
            return ;
        }
           

        Target(nums,t,i+1,sum+nums[i],ans);
        Target(nums,t,i+1,sum-nums[i],ans);

    }   
    int findTargetSumWays(vector<int>& nums, int target) {
        int ans=0;
        Target(nums,target,0,0,ans);
        return ans;
    }

};