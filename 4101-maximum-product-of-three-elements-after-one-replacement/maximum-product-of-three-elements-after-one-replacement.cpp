class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<int>ans;
        long long  product = 0;
        for(int i=0;i<nums.size();i++){
            ans.push_back(abs(nums[i]));
        }
        sort(ans.begin(),ans.end());
        product = 100000LL*ans[ans.size()-1]*ans[ans.size()-2];
        return product;
    }
};