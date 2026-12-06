class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
       int n=matrix.size();
       int m=matrix[0].size();
       int left=0,right=m-1;
       int top=0,botm=n-1;
       vector<int> ans;
    //left to right
    while(left<=right && top<=botm){
        for(int i=left;i<=right;i++){
            ans.push_back(matrix[top][i]);
        }
        top++;
        //right to botm
        for(int i=top;i<=botm;i++){
            ans.push_back(matrix[i][right]);
        }
        right--;
        //botm to left
        if(top<=botm){
            for(int i=right;i>=left;i--){
                ans.push_back(matrix[botm][i]);
            }
        botm--;
        }
        if(left<=right){
        //botm to top
            for(int i=botm;i>=top;i--){
                ans.push_back(matrix[i][left]);
            }
        left++;
        }
    }
    return ans;
    }
};