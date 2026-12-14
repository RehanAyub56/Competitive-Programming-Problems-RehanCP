class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        
        int n=nums.size();
        int cnt=0;
        for(int i=1;i<n;i++){
            if(nums[i]<nums[i-1]){
                cnt++;
                if(i>1 && nums[i]<nums[i-2]){
                    if(i<n-1 && nums[i+1]<=nums[i-1])
                    return false;
                }
            }
        }
        return cnt<=1;
    }
};