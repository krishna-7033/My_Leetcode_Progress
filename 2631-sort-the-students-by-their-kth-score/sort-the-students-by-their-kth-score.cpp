class Solution {
public:
    vector<vector<int>> sortTheStudents(vector<vector<int>>& score, int k) {
        unordered_map<int,int>check;
        vector<vector<int>>result;
        vector<int>mega;
        for(int i=0;i<score.size();i++){
            check[score[i][k]]= i;
            mega.push_back(score[i][k]);
        }
        sort(mega.rbegin(),mega.rend());

        for(int i=0;i<score.size();i++){
            int row = check[mega[i]];
            result.push_back(score[row]);
        }
        return result;
    }
};