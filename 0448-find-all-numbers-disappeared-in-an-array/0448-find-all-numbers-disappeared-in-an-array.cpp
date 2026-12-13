class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int>ans;
        set<int>st;
        for(int i=0;i<nums.size();i++)st.insert(nums[i]);
        int n=max(*max_element(nums.begin(),nums.end()),(int)nums.size());
        auto x=st.begin();
        for(int i=1;i<=n;i++){
            if(i!=*x) ans.push_back(i);
            else x=next(x);
        }
        return ans;
    }
};