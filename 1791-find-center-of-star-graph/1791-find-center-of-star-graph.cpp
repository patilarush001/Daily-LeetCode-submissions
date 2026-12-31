class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
       int n=edges.size();
       unordered_map<int,int> hash;
       for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            hash[edges[i][j]]++;
            if(hash[edges[i][j]]==2) return edges[i][j];
        }
       }
       return 0; 
    }
};