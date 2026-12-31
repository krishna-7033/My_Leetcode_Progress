class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int k = edges[0][0];
        int j = edges[0][1];
        if(k==edges[1][0]||k==edges[1][1]){
            return k;
        }
            return j;
    }
};