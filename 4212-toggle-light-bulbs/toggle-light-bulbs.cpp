class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>check;
        vector<int>result;
        for(int i=0;i<bulbs.size();i++){
            check[bulbs[i]]++;
        }
        for(auto k:check){
            if(k.second%2!=0){
                result.push_back(k.first);
            }
        }
        sort(result.begin(),result.end());
        return result;
    }
};