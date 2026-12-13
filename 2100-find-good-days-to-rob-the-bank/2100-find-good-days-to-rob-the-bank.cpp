class Solution {
public:
    vector<int> goodDaysToRobBank(vector<int>& a, int time) {
        vector<int>ans;
        int n=a.size();

        for(int i=0;i<n;){
            int l=i;
            int r=i;
            int t1=0,t2=0;
    if(l>=time && r<n-time && l>0&&r<n-1 && a[l-1]>=a[l] && a[r+1]>=a[r]){
                while(l>0 && a[l-1]>=a[l]){
                    l--;
                    t1++;
                }
                while(r<n-1 && a[r+1]>=a[r]){
                    r++;
                    t2++;
                }

                

            }
            if(t1>=time && t2>=time){
                ans.push_back(i);
                i++;
                while(i<n && i<n-time-1 && a[i-1]==a[i])ans.push_back(i),i++;
                    
            }
            else i++;
            
            

    }

    return ans;
}
};