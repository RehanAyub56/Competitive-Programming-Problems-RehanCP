class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        set<vector<int>>st;
        int n=nums.size();
        for(int i=0;i<n-3;i++){
            for(int j=i+1;j<n-2;j++){
                int l=j+1,r=n-1;
                long long int x=nums[i]+nums[j];
                while(l<r){
                    long long int y=x+nums[l]+nums[r];
                    if(y<target){
                        l++;
                    }
                    else if(y>target){
                        r--;
                    }
                    else{
                        vector<int>v={nums[i],nums[j],nums[l],nums[r]};
                        sort(v.begin(),v.end());
                        st.insert(v);
                        l++,r--;
                    }
                }
            }
        }

        for(auto it:st){
            ans.push_back(it);
        }

        return ans;
    }
};