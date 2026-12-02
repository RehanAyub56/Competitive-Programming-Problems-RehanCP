class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>>ans(n,vector<int>(n));
        int v=1;
        int i=0;
        int j=n/2+1;
        int l=i,r=n-2,t=i+1,b=n-2;
        while(i<j){
            while(l<n){
                ans[i][l]=v;
                v++;
                l++;
            }
            while(t<n){
                ans[t][n-1]=v;
                t++;
                v++;
            }
            while(r>=i){
                ans[n-1][r]=v;
                v++;
                r--;
            }
            while(b>i){
                ans[b][i]=v;
                v++;
                b--;
            }
            n--;
            i++;
            l=i,r=n-2,t=i+1,b=n-2;

        }


        
        return ans;
    }
};