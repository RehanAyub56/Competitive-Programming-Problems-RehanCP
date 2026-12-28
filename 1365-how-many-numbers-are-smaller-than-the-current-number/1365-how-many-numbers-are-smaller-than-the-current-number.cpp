class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int>ans;
        int n=*max_element(nums.begin(),nums.end());
        vector<int>pref(n+1,0),post(n+1,0);
        for(int i=0;i<nums.size();i++){
            pref[nums[i]]++;
            post[nums[i]]++;
        }

        for(int i=1;i<post.size();i++){
            post[i]+=post[i-1];
        }

        for(int i=0;i<nums.size();i++){
            ans.push_back(post[nums[i]]-pref[nums[i]]);
        }

        return ans;
    }
};