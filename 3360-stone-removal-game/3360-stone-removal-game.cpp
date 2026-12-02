class Solution {
public:
    bool canAliceWin(int n) {
        int i=0;
        int k=10;
        while(n>=0){
            n-=k;
            i++;
            k--;
        }
        return i%2==0;
    }
};