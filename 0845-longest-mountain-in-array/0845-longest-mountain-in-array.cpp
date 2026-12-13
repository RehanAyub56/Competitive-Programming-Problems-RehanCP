class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int l=0,r=0;
        int n=arr.size();
        int ans=0;
        for(int i=1;i<n-1;i++){
            l=i;
            r=i;

            if(l>0 && r<n-1 && arr[l-1]<arr[l] && arr[r+1]<arr[r]){
            while(l>0 && arr[l-1]<arr[l]){
                l--;
            }
            while(r<n-1 && arr[r+1]<arr[r]){
                r++;
            }

            }

            
            if(l!=r)
            ans=max(ans,r-l+1);
            i=r;

        }

        return ans;

    }
};