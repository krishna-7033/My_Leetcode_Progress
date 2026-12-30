class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>result;
        vector<string>gotu;
        for(string &c:arr){
            result[c]++;
        }
        for(string &j:arr){
            if(result[j]==1){
                   gotu.push_back(j);
            }
        }
         if (k <= 0 || k > (int)gotu.size()) {
            return "";
        }
        return gotu[k-1];
    }
};