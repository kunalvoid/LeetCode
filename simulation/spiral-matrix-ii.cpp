class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int left=0,right=n-1;
        int top=0,bottom=n-1;
        vector<vector<int>>ans(n,vector<int>(n,0));
        int cnt=1;
        
        while(left<=right && top<=bottom){
            //left-right
            for(int i=left; i<=right; i++){
                ans[top][i]=cnt;
                cnt++;
            }
            top++;
            //top-bottom
            for(int i=top; i<=bottom; i++){
                ans[i][right]=cnt;
                cnt++;
            }
            right--;
            //right-left
            if(top<=bottom){
                for(int i=right; i>=left; i--){
                    ans[bottom][i]=cnt;
                    cnt++;
                }
                bottom--;
            }
            
            //bottom-top
            if(left<=right){
                for(int i=bottom; i>=top; i--){
                    ans[i][left]=cnt;
                    cnt++;
                }
                left++;
            }
        }
        return ans;
    }
};